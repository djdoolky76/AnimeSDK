#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MBEPEBFDHGC;
class MLGLKIFMMOK;

#define MLGLKIFMMOK_GNCCBNFOOGO_LGMPAFPGBJG_OFFSET UNITYSDK_OFFSET(0x15D6F4E0)
#define MLGLKIFMMOK_GNCCBNFOOGO__CTOR_OFFSET UNITYSDK_OFFSET(0x15D6F4D0)

inline static constexpr unsigned int MLGLKIFMMOK_GNCCBNFOOGO_TypeDefinitionIndex = 83617;

class MLGLKIFMMOK_GNCCBNFOOGO : public ::System::Object
{
public:
	::MLGLKIFMMOK* FNBOEMNMCMG; // 0x10
	::System::UInt32 AKLDAPPMNEC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MLGLKIFMMOK_GNCCBNFOOGO__CTOR_OFFSET))(this);
	}

	::System::Int32 LGMPAFPGBJG(::MBEPEBFDHGC* PCFDCCAFEGO, ::MBEPEBFDHGC* MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::MBEPEBFDHGC*, ::MBEPEBFDHGC*))((::PBYTE)hIl2Cpp + MLGLKIFMMOK_GNCCBNFOOGO_LGMPAFPGBJG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
