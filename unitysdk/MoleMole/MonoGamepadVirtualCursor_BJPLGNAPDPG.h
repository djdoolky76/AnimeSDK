#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/MoleMole/MonoGamepadVirtualCursor_AKKKDFGFONN.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14F17DF0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14F17E60)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_INVOKE_OFFSET UNITYSDK_OFFSET(0x14F17B00)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG__CTOR_OFFSET UNITYSDK_OFFSET(0x14F17AF0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_BJPLGNAPDPG_TypeDefinitionIndex = 53079;

	class MonoGamepadVirtualCursor_BJPLGNAPDPG : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN& KDGLIEKCDJB)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN&))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_INVOKE_OFFSET))(this, KDGLIEKCDJB);
		}

		::System::IAsyncResult* BeginInvoke(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN& KDGLIEKCDJB, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN&, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_BEGININVOKE_OFFSET))(this, KDGLIEKCDJB, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN& KDGLIEKCDJB, ::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::MonoGamepadVirtualCursor_AKKKDFGFONN&, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_BJPLGNAPDPG_ENDINVOKE_OFFSET))(this, KDGLIEKCDJB, FEJGHKDKIIL);
		}
	};
}
