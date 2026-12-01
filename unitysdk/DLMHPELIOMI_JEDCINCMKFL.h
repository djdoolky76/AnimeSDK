#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DLMHPELIOMI;

#define DLMHPELIOMI_JEDCINCMKFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17075360)

inline static constexpr unsigned int DLMHPELIOMI_JEDCINCMKFL_TypeDefinitionIndex = 60038;

class DLMHPELIOMI_JEDCINCMKFL : public ::System::Object
{
public:
	::DLMHPELIOMI* FNBOEMNMCMG; // 0x10
	::System::Int32 GAAGJJFGHMG; // 0x18
	::System::Int32 MFHJELNMNLH; // 0x1C
	::System::Int32 NPEBDKCKMOI; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DLMHPELIOMI_JEDCINCMKFL__CTOR_OFFSET))(this);
	}
};
