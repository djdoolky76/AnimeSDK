#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ACMIHEAEOFL;

#define ACMIHEAEOFL_IOEPFNJEDFF_BGPMHNJPOKM_OFFSET UNITYSDK_OFFSET(0x15777D00)
#define ACMIHEAEOFL_IOEPFNJEDFF__CTOR_OFFSET UNITYSDK_OFFSET(0x15777CF0)

inline static constexpr unsigned int ACMIHEAEOFL_IOEPFNJEDFF_TypeDefinitionIndex = 95588;

class ACMIHEAEOFL_IOEPFNJEDFF : public ::System::Object
{
public:
	::ACMIHEAEOFL* FNBOEMNMCMG; // 0x10
	::System::Int32 IGDADEKCFMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMIHEAEOFL_IOEPFNJEDFF__CTOR_OFFSET))(this);
	}

	::System::Boolean BGPMHNJPOKM()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + ACMIHEAEOFL_IOEPFNJEDFF_BGPMHNJPOKM_OFFSET))(this);
	}
};
