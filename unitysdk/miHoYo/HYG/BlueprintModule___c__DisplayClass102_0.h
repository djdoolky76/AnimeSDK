#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class SetBlueprintShowPreviewReq; }
namespace Proto { class SetBlueprintShowPreviewRsp; }
namespace miHoYo::HYG { class BlueprintModule; }

#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS102_0__CTOR_OFFSET UNITYSDK_OFFSET(0xC5619C0)
#define MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS102_0__SHOWHIDEBLUEPRINTPREVIEW_B__0_OFFSET UNITYSDK_OFFSET(0xC5619D0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int BlueprintModule___c__DisplayClass102_0_TypeDefinitionIndex = 13170;

	class BlueprintModule___c__DisplayClass102_0 : public ::System::Object
	{
	public:
		::Proto::SetBlueprintShowPreviewReq* data; // 0x10
		::miHoYo::HYG::BlueprintModule* __4__this; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS102_0__CTOR_OFFSET))(this);
		}

		::System::Void _ShowHideBlueprintPreview_b__0(::Proto::SetBlueprintShowPreviewRsp* B211F7802949BF11)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SetBlueprintShowPreviewRsp*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_BLUEPRINTMODULE___C__DISPLAYCLASS102_0__SHOWHIDEBLUEPRINTPREVIEW_B__0_OFFSET))(this, B211F7802949BF11);
		}
	};
}
