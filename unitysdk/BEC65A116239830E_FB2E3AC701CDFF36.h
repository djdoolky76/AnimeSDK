#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/MapModule_MapMode.h"

class BEC65A116239830E;

#define BEC65A116239830E_FB2E3AC701CDFF36_A4EBBA76CA7D08DF_OFFSET UNITYSDK_OFFSET(0xBEA19F0)
#define BEC65A116239830E_FB2E3AC701CDFF36__CTOR_OFFSET UNITYSDK_OFFSET(0xBE9B340)

inline static constexpr unsigned int BEC65A116239830E_FB2E3AC701CDFF36_TypeDefinitionIndex = 11026;

class BEC65A116239830E_FB2E3AC701CDFF36 : public ::System::Object
{
public:
	::BEC65A116239830E* BC616BB28EA26010; // 0x10
	::miHoYo::HYG::MapModule_MapMode F17C1647281D5361; // 0x18
	::System::Byte _padding0[0x4];
	::System::UInt64 F44E7D77D44EF2D0; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC65A116239830E_FB2E3AC701CDFF36__CTOR_OFFSET))(this);
	}

	::System::Void A4EBBA76CA7D08DF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEC65A116239830E_FB2E3AC701CDFF36_A4EBBA76CA7D08DF_OFFSET))(this);
	}
};
