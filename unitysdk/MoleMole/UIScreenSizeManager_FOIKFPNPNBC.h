#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x15827920)
#define MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x15827990)
#define MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_INVOKE_OFFSET UNITYSDK_OFFSET(0x15827600)
#define MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC__CTOR_OFFSET UNITYSDK_OFFSET(0x158275F0)

namespace MoleMole
{
	inline static constexpr unsigned int UIScreenSizeManager_FOIKFPNPNBC_TypeDefinitionIndex = 66647;

	class UIScreenSizeManager_FOIKFPNPNBC : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::System::Void Invoke(::UnityEngine::Vector2 JNKMDDGHKEB, ::UnityEngine::Vector2 KGAFEHDGAHE)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_INVOKE_OFFSET))(this, JNKMDDGHKEB, KGAFEHDGAHE);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector2 JNKMDDGHKEB, ::UnityEngine::Vector2 KGAFEHDGAHE, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_BEGININVOKE_OFFSET))(this, JNKMDDGHKEB, KGAFEHDGAHE, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::System::Void EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_UISCREENSIZEMANAGER_FOIKFPNPNBC_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
