#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/UGC/Region/RegionId.h"

namespace miHoYo::HYG::WorldEdit::Runtime { class RuntimeWorldEditor; }

#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS111_0__CTOR_OFFSET UNITYSDK_OFFSET(0xA51AF90)
#define MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS111_0__FRAMEFOCUSROOMCAMERA_B__0_OFFSET UNITYSDK_OFFSET(0xA51B9B0)

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int RuntimeWorldEditor___c__DisplayClass111_0_TypeDefinitionIndex = 25185;

	class RuntimeWorldEditor___c__DisplayClass111_0 : public ::System::Object
	{
	public:
		::miHoYo::HYG::WorldEdit::Runtime::RuntimeWorldEditor* __4__this; // 0x10
		::miHoYo::HYG::UGC::Region::RegionId room; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS111_0__CTOR_OFFSET))(this);
		}

		::System::Void _FrameFocusRoomCamera_b__0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_WORLDEDIT_RUNTIME_RUNTIMEWORLDEDITOR___C__DISPLAYCLASS111_0__FRAMEFOCUSROOMCAMERA_B__0_OFFSET))(this);
		}
	};
}
