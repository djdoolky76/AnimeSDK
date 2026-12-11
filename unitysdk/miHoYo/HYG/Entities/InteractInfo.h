#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MIHOYO_HYG_ENTITIES_INTERACTINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xC4BC340)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int InteractInfo_TypeDefinitionIndex = 13110;

	struct alignas(4) InteractInfo
	{
		::System::Int32 SlotId; // 0x10
		::System::Single Score; // 0x14

		::System::Void _ctor(::System::Int32 F9DDC8252BE69B4E, ::System::Single E73BCB5740857E1A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_INTERACTINFO__CTOR_OFFSET))(this, F9DDC8252BE69B4E, E73BCB5740857E1A);
		}
	};
}
