#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MIHOYO_HYG_ENTITIES_LUCADATA__CTOR_OFFSET UNITYSDK_OFFSET(0xAD3F340)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int LucaData_TypeDefinitionIndex = 5018;

	class LucaData : public ::System::Object
	{
	public:
		::System::Int32 SlotIdx; // 0x10
		::System::UInt32 Id; // 0x14
		::System::Boolean IsActivate; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_LUCADATA__CTOR_OFFSET))(this);
		}
	};
}
