#pragma once
#include "unitysdk/unitysdk.h"

#define ACHNKGDMJIK_CDOHNFKNHII_OFFSET UNITYSDK_OFFSET(0x15AD1790)
#define ACHNKGDMJIK_MPFNOPELNAA_OFFSET UNITYSDK_OFFSET(0x15AD1780)
#define ACHNKGDMJIK_ONATTACH_OFFSET UNITYSDK_OFFSET(0x15AD1290)
#define ACHNKGDMJIK_ONDETACH_OFFSET UNITYSDK_OFFSET(0x15AD1490)
#define ACHNKGDMJIK_ONRECYCLE_OFFSET UNITYSDK_OFFSET(0x15AD16E0)
#define ACHNKGDMJIK_PKBFKEOLKMJ_OFFSET UNITYSDK_OFFSET(0x15AD1770)
#define ACHNKGDMJIK__CTOR_OFFSET UNITYSDK_OFFSET(0x15AD1730)

inline static constexpr unsigned int ACHNKGDMJIK_TypeDefinitionIndex = 51282;

class ACHNKGDMJIK
{
public:
	::System::UInt32 FEKFEAPNGCM; // 0x28
	::System::UInt32 DIOFGENONAE; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK__CTOR_OFFSET))(this);
	}

	::System::Void OnAttach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_ONATTACH_OFFSET))(this);
	}

	::System::Void OnDetach()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_ONDETACH_OFFSET))(this);
	}

	::System::Void OnRecycle()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_ONRECYCLE_OFFSET))(this);
	}

	::System::Void PKBFKEOLKMJ()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_PKBFKEOLKMJ_OFFSET))(this);
	}

	::System::Void MPFNOPELNAA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_MPFNOPELNAA_OFFSET))(this);
	}

	::System::Void CDOHNFKNHII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ACHNKGDMJIK_CDOHNFKNHII_OFFSET))(this);
	}
};
