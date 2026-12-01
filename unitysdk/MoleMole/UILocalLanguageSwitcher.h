#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LanguageType.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace MoleMole { class NewConfigUICommon; }
namespace UnityEngine::UI::Extension { class UILocalizationImage; }

#define MOLEMOLE_UILOCALLANGUAGESWITCHER_FINDLOCALIZATIONTEXTREFRESH_OFFSET UNITYSDK_OFFSET(0x186414A0)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x186413E0)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER_ONENABLE_OFFSET UNITYSDK_OFFSET(0x18641380)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER_PAGOJOHNNMB_OFFSET UNITYSDK_OFFSET(0x18641BB0)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER_SETLOCALIZATIONIMAGE_OFFSET UNITYSDK_OFFSET(0x18641890)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER_STARTSWITCHLANGUAGE_OFFSET UNITYSDK_OFFSET(0x18641420)
#define MOLEMOLE_UILOCALLANGUAGESWITCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x18641B60)

namespace MoleMole
{
	inline static constexpr unsigned int UILocalLanguageSwitcher_TypeDefinitionIndex = 84904;

	class UILocalLanguageSwitcher : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::LanguageType showLanguageType; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_ONENABLE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_ONDESTROY_OFFSET))(this);
		}

		::System::Void StartSwitchLanguage()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_STARTSWITCHLANGUAGE_OFFSET))(this);
		}

		::System::Void FindLocalizationTextRefresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_FINDLOCALIZATIONTEXTREFRESH_OFFSET))(this);
		}

		::System::Void SetLocalizationImage(::MoleMole::NewConfigUICommon* HBJOMBHDEDL, ::UnityEngine::UI::Extension::UILocalizationImage* POMHBHLLGMK)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::NewConfigUICommon*, ::UnityEngine::UI::Extension::UILocalizationImage*))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_SETLOCALIZATIONIMAGE_OFFSET))(this, HBJOMBHDEDL, POMHBHLLGMK);
		}

		::System::Void PAGOJOHNNMB()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UILOCALLANGUAGESWITCHER_PAGOJOHNNMB_OFFSET))(this);
		}
	};
}
