#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CEIIFICHJCJ;
class HINLOFJIEFL;

#define HINLOFJIEFL_HPDBGGNPKHI_HCBLJEGEKEP_OFFSET UNITYSDK_OFFSET(0x178C9A50)
#define HINLOFJIEFL_HPDBGGNPKHI__CTOR_OFFSET UNITYSDK_OFFSET(0x178C9A40)

inline static constexpr unsigned int HINLOFJIEFL_HPDBGGNPKHI_TypeDefinitionIndex = 64256;

class HINLOFJIEFL_HPDBGGNPKHI : public ::System::Object
{
public:
	::HINLOFJIEFL* FNBOEMNMCMG; // 0x10
	::CEIIFICHJCJ* OKEKHPNJBOO; // 0x18
	::System::Boolean MMGMBALCFPC; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_HPDBGGNPKHI__CTOR_OFFSET))(this);
	}

	::System::Void HCBLJEGEKEP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HINLOFJIEFL_HPDBGGNPKHI_HCBLJEGEKEP_OFFSET))(this);
	}
};
