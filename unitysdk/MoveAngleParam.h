#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MOVEANGLEPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0xB6505C0)

inline static constexpr unsigned int MoveAngleParam_TypeDefinitionIndex = 8330;

class MoveAngleParam : public ::System::Object
{
public:
	::System::Single startangle; // 0x10
	::System::Single endangle; // 0x14
	::System::Single starttime; // 0x18
	::System::Single endtime; // 0x1C
	::System::Single maxangle; // 0x20
	::System::Single warprotatespeed; // 0x24

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOVEANGLEPARAM__CTOR_OFFSET))(this);
	}
};
