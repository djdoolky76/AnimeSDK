#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCJHDNOICAC;

#define CCJHDNOICAC_CPIPHIOGKII_INFDDLKBKOA_OFFSET UNITYSDK_OFFSET(0x126D5450)
#define CCJHDNOICAC_CPIPHIOGKII_LIEALDCCOHN_OFFSET UNITYSDK_OFFSET(0x126D54D0)
#define CCJHDNOICAC_CPIPHIOGKII_PBKJAAHOGDA_OFFSET UNITYSDK_OFFSET(0x126D54E0)
#define CCJHDNOICAC_CPIPHIOGKII__CTOR_OFFSET UNITYSDK_OFFSET(0x126D5440)

inline static constexpr unsigned int CCJHDNOICAC_CPIPHIOGKII_TypeDefinitionIndex = 65997;

class CCJHDNOICAC_CPIPHIOGKII : public ::System::Object
{
public:
	::CCJHDNOICAC* FNBOEMNMCMG; // 0x10
	::System::Single FMFNCMCILOL; // 0x18
	::System::Int32 BPBNHFDCDJD; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CPIPHIOGKII__CTOR_OFFSET))(this);
	}

	::System::Void INFDDLKBKOA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CPIPHIOGKII_INFDDLKBKOA_OFFSET))(this);
	}

	::System::Single LIEALDCCOHN()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CPIPHIOGKII_LIEALDCCOHN_OFFSET))(this);
	}

	::System::Void PBKJAAHOGDA(::System::Single LCMEEOLHOKG)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCJHDNOICAC_CPIPHIOGKII_PBKJAAHOGDA_OFFSET))(this, LCMEEOLHOKG);
	}
};
