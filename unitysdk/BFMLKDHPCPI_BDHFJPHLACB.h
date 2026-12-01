#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BFMLKDHPCPI;
class MonoUITableScrollV2;

#define BFMLKDHPCPI_BDHFJPHLACB_AOKPPLMEABL_OFFSET UNITYSDK_OFFSET(0x13ABB2A0)
#define BFMLKDHPCPI_BDHFJPHLACB_FDENCEGPHAH_OFFSET UNITYSDK_OFFSET(0x13ABB0A0)
#define BFMLKDHPCPI_BDHFJPHLACB_GAGFBOJDBMH_OFFSET UNITYSDK_OFFSET(0x13ABB3F0)
#define BFMLKDHPCPI_BDHFJPHLACB_HOGFGANIGOA_OFFSET UNITYSDK_OFFSET(0x13ABB570)
#define BFMLKDHPCPI_BDHFJPHLACB__CTOR_OFFSET UNITYSDK_OFFSET(0x13ABB090)

inline static constexpr unsigned int BFMLKDHPCPI_BDHFJPHLACB_TypeDefinitionIndex = 96192;

class BFMLKDHPCPI_BDHFJPHLACB : public ::System::Object
{
public:
	::MonoUITableScrollV2* HFABLAEPMFB; // 0x10
	::MonoUITableScrollV2* BDDIEDADOJM; // 0x18
	::BFMLKDHPCPI* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_BDHFJPHLACB__CTOR_OFFSET))(this);
	}

	::System::Void FDENCEGPHAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_BDHFJPHLACB_FDENCEGPHAH_OFFSET))(this);
	}

	::System::Void AOKPPLMEABL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_BDHFJPHLACB_AOKPPLMEABL_OFFSET))(this);
	}

	::System::Void GAGFBOJDBMH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_BDHFJPHLACB_GAGFBOJDBMH_OFFSET))(this);
	}

	::System::Void HOGFGANIGOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BFMLKDHPCPI_BDHFJPHLACB_HOGFGANIGOA_OFFSET))(this);
	}
};
