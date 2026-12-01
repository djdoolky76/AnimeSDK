#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class OFOFLLMNMKA;

#define OFOFLLMNMKA_DOANMGKBFMI_AHJHCDCAJHD_OFFSET UNITYSDK_OFFSET(0x12930C50)
#define OFOFLLMNMKA_DOANMGKBFMI_BLFGIBDLCFE_OFFSET UNITYSDK_OFFSET(0x12930CA0)
#define OFOFLLMNMKA_DOANMGKBFMI__CTOR_OFFSET UNITYSDK_OFFSET(0x12930C40)

inline static constexpr unsigned int OFOFLLMNMKA_DOANMGKBFMI_TypeDefinitionIndex = 96698;

class OFOFLLMNMKA_DOANMGKBFMI : public ::System::Object
{
public:
	::OFOFLLMNMKA* FNBOEMNMCMG; // 0x10
	::System::Single NBEGCDAHBFN; // 0x18
	::System::Single IGOMPKMMOKB; // 0x1C
	::System::Single GJCIELDCCAD; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_DOANMGKBFMI__CTOR_OFFSET))(this);
	}

	::System::Void AHJHCDCAJHD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_DOANMGKBFMI_AHJHCDCAJHD_OFFSET))(this);
	}

	::System::Void BLFGIBDLCFE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OFOFLLMNMKA_DOANMGKBFMI_BLFGIBDLCFE_OFFSET))(this);
	}
};
