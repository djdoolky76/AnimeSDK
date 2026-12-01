#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HCEDLFBGCFN;
class PONHIFLDDDJ;

#define EJEHFGBFOLC_KLHJOCDGCPG_PBHBDINONKL_OFFSET UNITYSDK_OFFSET(0x19F2DBA0)
#define EJEHFGBFOLC_KLHJOCDGCPG__CTOR_OFFSET UNITYSDK_OFFSET(0x19F2DB90)

inline static constexpr unsigned int EJEHFGBFOLC_KLHJOCDGCPG_TypeDefinitionIndex = 80152;

class EJEHFGBFOLC_KLHJOCDGCPG : public ::System::Object
{
public:
	::HCEDLFBGCFN* GPONBGNPLOM; // 0x10
	::PONHIFLDDDJ* JHNLFNMPLGP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_KLHJOCDGCPG__CTOR_OFFSET))(this);
	}

	::System::Void PBHBDINONKL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EJEHFGBFOLC_KLHJOCDGCPG_PBHBDINONKL_OFFSET))(this);
	}
};
