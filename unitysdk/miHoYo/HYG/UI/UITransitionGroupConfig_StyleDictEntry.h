#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace miHoYo::HYG::UI { class UIStateTargetConfig; }

#define MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_STYLEDICTENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0xCE87950)

namespace miHoYo::HYG::UI
{
	inline static constexpr unsigned int UITransitionGroupConfig_StyleDictEntry_TypeDefinitionIndex = 16551;

	class UITransitionGroupConfig_StyleDictEntry : public ::System::Object
	{
	public:
		::System::String* key; // 0x10
		::miHoYo::HYG::UI::UIStateTargetConfig* value; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_UI_UITRANSITIONGROUPCONFIG_STYLEDICTENTRY__CTOR_OFFSET))(this);
		}
	};
}
