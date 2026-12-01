#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DIBPFDNAGLC.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine::UI::Extension { class UIButtonEx; }
namespace UnityEngine::UI::Extension { class UILocalizationText; }

#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_BNOJMIEOHGK_OFFSET UNITYSDK_OFFSET(0x172662B0)
#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_DANIOOBJPEO_OFFSET UNITYSDK_OFFSET(0x17266000)
#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_HIDE_OFFSET UNITYSDK_OFFSET(0x172667D0)
#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_INIT_OFFSET UNITYSDK_OFFSET(0x17265F60)
#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_SHOW_OFFSET UNITYSDK_OFFSET(0x17266260)
#define MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER__CTOR_OFFSET UNITYSDK_OFFSET(0x17266830)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGeneralWindowPlatformFuncWrapper_TypeDefinitionIndex = 95800;

	class MonoGeneralWindowPlatformFuncWrapper : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::UI::Extension::UIButtonEx* ConsoleFakeSwitchPlatformBtn; // 0x18
		::UnityEngine::UI::Extension::UILocalizationText* ConsoleFakeSwitchPlatformBtnText; // 0x20
		::System::Boolean LIHFPOKJNME; // 0x28
		::System::Byte _padding0[0x7];
		::DIBPFDNAGLC ICCDEAAGGBP; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER__CTOR_OFFSET))(this);
		}

		::System::Void Init(::DIBPFDNAGLC AFMEPIFEHJL)
		{
			return ((::System::Void(*)(::PVOID, ::DIBPFDNAGLC))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_INIT_OFFSET))(this, AFMEPIFEHJL);
		}

		::System::Void Show()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_SHOW_OFFSET))(this);
		}

		::System::Void Hide()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_HIDE_OFFSET))(this);
		}

		::System::Void DANIOOBJPEO()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_DANIOOBJPEO_OFFSET))(this);
		}

		::System::Void BNOJMIEOHGK()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGENERALWINDOWPLATFORMFUNCWRAPPER_BNOJMIEOHGK_OFFSET))(this);
		}
	};
}
