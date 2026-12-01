#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define MEIDJDFCNJP_FJPOHBABIGH_NIEGKLBKNKM_OFFSET UNITYSDK_OFFSET(0x11D817B0)
#define MEIDJDFCNJP_FJPOHBABIGH__CTOR_OFFSET UNITYSDK_OFFSET(0x11D817A0)

inline static constexpr unsigned int MEIDJDFCNJP_FJPOHBABIGH_TypeDefinitionIndex = 46478;

class MEIDJDFCNJP_FJPOHBABIGH : public ::System::Object
{
public:
	::System::Int32 FOLMGDNIBDO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_FJPOHBABIGH__CTOR_OFFSET))(this);
	}

	::System::Int32 NIEGKLBKNKM(::System::Int32 PCFDCCAFEGO, ::System::Int32 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MEIDJDFCNJP_FJPOHBABIGH_NIEGKLBKNKM_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
