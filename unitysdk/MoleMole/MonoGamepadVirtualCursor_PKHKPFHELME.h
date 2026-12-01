#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }

#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x1513EB10)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x1513EC30)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_INVOKE_OFFSET UNITYSDK_OFFSET(0x1513E6A0)
#define MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME__CTOR_OFFSET UNITYSDK_OFFSET(0x1513E690)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadVirtualCursor_PKHKPFHELME_TypeDefinitionIndex = 53078;

	class MonoGamepadVirtualCursor_PKHKPFHELME : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* NHFGOAFILOJ, ::System::IntPtr PJOLMACIHMF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME__CTOR_OFFSET))(this, NHFGOAFILOJ, PJOLMACIHMF);
		}

		::UnityEngine::Vector2 Invoke(::UnityEngine::Vector2 LCDMDBPLHLN, ::UnityEngine::Vector2 AJGEIPNHMJD, ::System::Single GOGJODBCPHH, ::System::Single LFNGCGMMHGK, ::System::Single AEGJACPEOBI, ::System::Single NEHHFODJMMC, ::UnityEngine::Vector2 KCOLCGKMFIN)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_INVOKE_OFFSET))(this, LCDMDBPLHLN, AJGEIPNHMJD, GOGJODBCPHH, LFNGCGMMHGK, AEGJACPEOBI, NEHHFODJMMC, KCOLCGKMFIN);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Vector2 LCDMDBPLHLN, ::UnityEngine::Vector2 AJGEIPNHMJD, ::System::Single GOGJODBCPHH, ::System::Single LFNGCGMMHGK, ::System::Single AEGJACPEOBI, ::System::Single NEHHFODJMMC, ::UnityEngine::Vector2 KCOLCGKMFIN, ::System::AsyncCallback* FBOBPCBMJCP, ::System::Object* NHFGOAFILOJ)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Vector2, ::UnityEngine::Vector2, ::System::Single, ::System::Single, ::System::Single, ::System::Single, ::UnityEngine::Vector2, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_BEGININVOKE_OFFSET))(this, LCDMDBPLHLN, AJGEIPNHMJD, GOGJODBCPHH, LFNGCGMMHGK, AEGJACPEOBI, NEHHFODJMMC, KCOLCGKMFIN, FBOBPCBMJCP, NHFGOAFILOJ);
		}

		::UnityEngine::Vector2 EndInvoke(::System::IAsyncResult* FEJGHKDKIIL)
		{
			return ((::UnityEngine::Vector2(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADVIRTUALCURSOR_PKHKPFHELME_ENDINVOKE_OFFSET))(this, FEJGHKDKIIL);
		}
	};
}
