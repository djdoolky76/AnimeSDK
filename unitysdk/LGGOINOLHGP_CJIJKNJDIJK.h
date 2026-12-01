#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class LGGOINOLHGP;

#define LGGOINOLHGP_CJIJKNJDIJK_NHAOPDLFFOI_OFFSET UNITYSDK_OFFSET(0x15F060B0)
#define LGGOINOLHGP_CJIJKNJDIJK__CTOR_OFFSET UNITYSDK_OFFSET(0x15F060A0)

inline static constexpr unsigned int LGGOINOLHGP_CJIJKNJDIJK_TypeDefinitionIndex = 60626;

class LGGOINOLHGP_CJIJKNJDIJK : public ::System::Object
{
public:
	::LGGOINOLHGP* FNBOEMNMCMG; // 0x10
	::System::Boolean BMBGFHBNLOD; // 0x18
	::System::Byte _padding0[0x3];
	::System::Int32 PPLFHHAAPEB; // 0x1C
	::System::Int32 KOANDMADIHA; // 0x20
	::System::Int32 KKKACLLENOK; // 0x24
	::System::Int32 KBOKIKPHLGL; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_CJIJKNJDIJK__CTOR_OFFSET))(this);
	}

	::System::Void NHAOPDLFFOI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LGGOINOLHGP_CJIJKNJDIJK_NHAOPDLFFOI_OFFSET))(this);
	}
};
