#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ONJAIOIDDFM;

#define ONJAIOIDDFM_IGGMKBEGNAA_ICLKAKPCPIK_OFFSET UNITYSDK_OFFSET(0x14A688A0)
#define ONJAIOIDDFM_IGGMKBEGNAA__CTOR_OFFSET UNITYSDK_OFFSET(0x14A68890)

inline static constexpr unsigned int ONJAIOIDDFM_IGGMKBEGNAA_TypeDefinitionIndex = 66804;

class ONJAIOIDDFM_IGGMKBEGNAA : public ::System::Object
{
public:
	::ONJAIOIDDFM* FNBOEMNMCMG; // 0x10
	::System::Boolean AAJPKOCCNDG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_IGGMKBEGNAA__CTOR_OFFSET))(this);
	}

	::System::Void ICLKAKPCPIK(::System::Int32 FDAIJEGBAEH)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + ONJAIOIDDFM_IGGMKBEGNAA_ICLKAKPCPIK_OFFSET))(this, FDAIJEGBAEH);
	}
};
