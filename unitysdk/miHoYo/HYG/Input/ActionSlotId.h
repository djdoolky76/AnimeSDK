#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_INPUT_ACTIONSLOTID_OP_IMPLICIT_1_OFFSET UNITYSDK_OFFSET(0xC579140)
#define MIHOYO_HYG_INPUT_ACTIONSLOTID_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xC5790A0)
#define MIHOYO_HYG_INPUT_ACTIONSLOTID__CTOR_OFFSET UNITYSDK_OFFSET(0xC579090)

namespace miHoYo::HYG::Input
{
	inline static constexpr unsigned int ActionSlotId_TypeDefinitionIndex = 13226;

	struct alignas(4) ActionSlotId
	{
		::System::Int32 value; // 0x10

		::System::Void _ctor(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_ACTIONSLOTID__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Int32 op_Implicit(::miHoYo::HYG::Input::ActionSlotId F9DDC8252BE69B4E)
		{
			return ((::System::Int32(*)(::miHoYo::HYG::Input::ActionSlotId))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_ACTIONSLOTID_OP_IMPLICIT_OFFSET))(F9DDC8252BE69B4E);
		}
		*/

		/*
		static ::miHoYo::HYG::Input::ActionSlotId op_Implicit_1(::System::Int32 E195662459BB85EA)
		{
			return ((::miHoYo::HYG::Input::ActionSlotId(*)(::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_INPUT_ACTIONSLOTID_OP_IMPLICIT_1_OFFSET))(E195662459BB85EA);
		}
		*/
	};
}
