#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/LockType.h"

#define F850A2ED0B063AD7__CTOR_OFFSET UNITYSDK_OFFSET(0xA7634D0)

inline static constexpr unsigned int F850A2ED0B063AD7_TypeDefinitionIndex = 2913;

struct alignas(4) F850A2ED0B063AD7
{
	::miHoYo::HYG::Entities::LockType B028FCC67FC33841; // 0x10
	::System::Boolean ACE2D3CA023C5192; // 0x14
	::System::Byte _padding0[0x3];
	::System::Int32 EB895D31BDBBE4F7; // 0x18

	::System::Void _ctor(::miHoYo::HYG::Entities::LockType F001312809ED3B48, ::System::Boolean BA5E8751B02DB2DA, ::System::Int32 EAD97D9BB8C8F7E8)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::LockType, ::System::Boolean, ::System::Int32))((::PBYTE)hIl2Cpp + F850A2ED0B063AD7__CTOR_OFFSET))(this, F001312809ED3B48, BA5E8751B02DB2DA, EAD97D9BB8C8F7E8);
	}
};
