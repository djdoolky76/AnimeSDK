#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DPNLPKILMJM.h"
#include "unitysdk/ONIKFJPBLAO.h"

#define GELCCEJOHJA_ICFBGBGPBKF_OFFSET UNITYSDK_OFFSET(0x1F446230)
#define GELCCEJOHJA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1F446210)
#define GELCCEJOHJA__CTOR_OFFSET UNITYSDK_OFFSET(0x1F4461F0)

inline static constexpr unsigned int GELCCEJOHJA_TypeDefinitionIndex = 97960;

class GELCCEJOHJA
{
public:
	::System::Single AMOBFNCPFAI; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GELCCEJOHJA__CTOR_OFFSET))(this);
	}

	::System::Void _ctor_1(::System::Single HCCJHAKIOEI)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + GELCCEJOHJA__CTOR_1_OFFSET))(this, HCCJHAKIOEI);
	}

	::ONIKFJPBLAO ICFBGBGPBKF(::DPNLPKILMJM& IPLFPALKGGO)
	{
		return ((::ONIKFJPBLAO(*)(::PVOID, ::DPNLPKILMJM&))((::PBYTE)hIl2Cpp + GELCCEJOHJA_ICFBGBGPBKF_OFFSET))(this, IPLFPALKGGO);
	}
};
