(() => {
  const intro = document.querySelector('.intro');
  if (!document.documentElement.hasAttribute('data-still')) {
    intro.classList.add('arriving');
    const lastLetter = intro.querySelector('.wordmark span:last-child');
    const finish = () => intro.classList.remove('arriving');
    lastLetter.addEventListener('animationend', finish, { once: true });
    lastLetter.addEventListener('animationcancel', finish, { once: true });
  }

  const button = document.getElementById('showServers');
  const dialog = document.getElementById('serverModal');

  if (typeof dialog.showModal !== 'function') {
    button.closest('nav').after(dialog.querySelector('.servers'));
    dialog.remove();
    return;
  }

  button.hidden = false;
  button.addEventListener('click', () => dialog.showModal());
  dialog.addEventListener('close', () => button.focus({ preventScroll: true }));
  dialog.addEventListener('click', event => {
    if (event.target === dialog) dialog.close();
  });
})();
