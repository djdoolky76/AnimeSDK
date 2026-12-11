#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::PrefabToPNGTool { class ButtonToggleGroupEditor; }

#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_F2BDA44E38BC485B_FB300AAAB49AEC3A_OFFSET UNITYSDK_OFFSET(0xD390350)
#define MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_F2BDA44E38BC485B__CTOR_OFFSET UNITYSDK_OFFSET(0xD390130)

namespace miHoYo::HYG::PrefabToPNGTool
{
	inline static constexpr unsigned int ButtonToggleGroupEditor_F2BDA44E38BC485B_TypeDefinitionIndex = 18240;

	class ButtonToggleGroupEditor_F2BDA44E38BC485B : public ::System::Object
	{
	public:
		::miHoYo::HYG::PrefabToPNGTool::ButtonToggleGroupEditor* BC616BB28EA26010; // 0x10
		::System::Int32 A49D34EC4D431153; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_F2BDA44E38BC485B__CTOR_OFFSET))(this);
		}

		::System::Void FB300AAAB49AEC3A()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PREFABTOPNGTOOL_BUTTONTOGGLEGROUPEDITOR_F2BDA44E38BC485B_FB300AAAB49AEC3A_OFFSET))(this);
		}
	};
}
