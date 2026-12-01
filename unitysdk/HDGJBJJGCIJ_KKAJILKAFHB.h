#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class INNFEKCBKEJ;

#define HDGJBJJGCIJ_KKAJILKAFHB_HHCLDCODBFK_OFFSET UNITYSDK_OFFSET(0x18BFB350)
#define HDGJBJJGCIJ_KKAJILKAFHB__CTOR_OFFSET UNITYSDK_OFFSET(0x18BFB340)

inline static constexpr unsigned int HDGJBJJGCIJ_KKAJILKAFHB_TypeDefinitionIndex = 46615;

class HDGJBJJGCIJ_KKAJILKAFHB : public ::System::Object
{
public:
	::INNFEKCBKEJ* NAAOBGGDPFC; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_KKAJILKAFHB__CTOR_OFFSET))(this);
	}

	::System::Boolean HHCLDCODBFK(::System::Int32 FCOMNHHILGD)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HDGJBJJGCIJ_KKAJILKAFHB_HHCLDCODBFK_OFFSET))(this, FCOMNHHILGD);
	}
};
