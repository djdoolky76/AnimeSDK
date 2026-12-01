#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CDGKPPPFFFA;

#define CDGKPPPFFFA_DFLGHPOKCFL_FIIEEODMELH_OFFSET UNITYSDK_OFFSET(0x17BC5D20)
#define CDGKPPPFFFA_DFLGHPOKCFL__CTOR_OFFSET UNITYSDK_OFFSET(0x17BC5D10)

inline static constexpr unsigned int CDGKPPPFFFA_DFLGHPOKCFL_TypeDefinitionIndex = 49011;

class CDGKPPPFFFA_DFLGHPOKCFL : public ::System::Object
{
public:
	::CDGKPPPFFFA* FNBOEMNMCMG; // 0x10
	::System::Boolean IIPLPBPLGDG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DFLGHPOKCFL__CTOR_OFFSET))(this);
	}

	::System::Int32 FIIEEODMELH(::System::Object* ICKAIFKLGFP, ::System::Object* NOCOFGCPCAP)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Object*, ::System::Object*))((::PBYTE)hIl2Cpp + CDGKPPPFFFA_DFLGHPOKCFL_FIIEEODMELH_OFFSET))(this, ICKAIFKLGFP, NOCOFGCPCAP);
	}
};
