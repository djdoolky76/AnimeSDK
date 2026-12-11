#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UI/LayoutVersion.h"

namespace miHoYo::HYG::UI { class UIAdaptiveData; }

#define MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG_GETADAPTIVEDATA_OFFSET UNITYSDK_OFFSET(0x9F2AE10)
#define MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG_SETADAPTIVEDATA_OFFSET UNITYSDK_OFFSET(0x9F2AD40)
#define MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x9F2AD30)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UIAdaptiveSingleConfig_TypeDefinitionIndex = 23415;

	class UIAdaptiveSingleConfig : public ::System::Object
	{
	public:
		::miHoYo::HYG::UI::UIAdaptiveData* mobile; // 0x10
		::miHoYo::HYG::UI::UIAdaptiveData* pc; // 0x18
		::miHoYo::HYG::UI::UIAdaptiveData* ps; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG__CTOR_OFFSET))(this);
		}

		::System::Void SetAdaptiveData(::miHoYo::HYG::UI::LayoutVersion A7E84D12C382F983, ::miHoYo::HYG::UI::UIAdaptiveData* AB86B43DFE29D347)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion, ::miHoYo::HYG::UI::UIAdaptiveData*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG_SETADAPTIVEDATA_OFFSET))(this, A7E84D12C382F983, AB86B43DFE29D347);
		}

		::miHoYo::HYG::UI::UIAdaptiveData* GetAdaptiveData(::miHoYo::HYG::UI::LayoutVersion A7E84D12C382F983)
		{
			return ((::miHoYo::HYG::UI::UIAdaptiveData*(*)(::PVOID, ::miHoYo::HYG::UI::LayoutVersion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UIADAPTIVESINGLECONFIG_GETADAPTIVEDATA_OFFSET))(this, A7E84D12C382F983);
		}
	};
}
