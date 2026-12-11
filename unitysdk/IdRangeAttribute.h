#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define IDRANGEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0xD2606D0)

inline static constexpr unsigned int IdRangeAttribute_TypeDefinitionIndex = 17753;

class IdRangeAttribute : public ::System::Attribute
{
public:
	::System::Int32 minValue; // 0x10
	::System::Int32 maxValue; // 0x14

	::System::Void _ctor(::System::Int32 F9A4B8BE36964FBB, ::System::Int32 E4E3FB031173C8B4)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IDRANGEATTRIBUTE__CTOR_OFFSET))(this, F9A4B8BE36964FBB, E4E3FB031173C8B4);
	}
};
