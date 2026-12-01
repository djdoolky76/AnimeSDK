#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFAPBGNKMAH.h"

class MNFFDIDJGHL;

#define MKEEGAHHFDL_DISPOSE_OFFSET UNITYSDK_OFFSET(0x14910660)
#define MKEEGAHHFDL_FCMCFAJKCED_OFFSET UNITYSDK_OFFSET(0x14910850)
#define MKEEGAHHFDL_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14910710)
#define MKEEGAHHFDL__CTOR_OFFSET UNITYSDK_OFFSET(0x14910750)

inline static constexpr unsigned int MKEEGAHHFDL_TypeDefinitionIndex = 47624;

class MKEEGAHHFDL : public ::NFAPBGNKMAH
{
public:
	::MNFFDIDJGHL* FLNIFAKFBBN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEEGAHHFDL__CTOR_OFFSET))(this);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEEGAHHFDL_DISPOSE_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKEEGAHHFDL_MJPNJNDNLIE_OFFSET))(this);
	}

	static ::MKEEGAHHFDL* FCMCFAJKCED()
	{
		return ((::MKEEGAHHFDL*(*)())((::PBYTE)hIl2Cpp + MKEEGAHHFDL_FCMCFAJKCED_OFFSET))();
	}
};
