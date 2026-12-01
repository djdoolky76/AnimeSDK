#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AIOBGBOINMH.h"

class ALLBJJHGHED;
class AOFFDPLOJDB;
class GNNOEEJEFBH;

#define IOBHEFEPCBM_DLDFPBPDDBA_OFFSET UNITYSDK_OFFSET(0x1A15D240)
#define IOBHEFEPCBM_HFCNJDJPENO_OFFSET UNITYSDK_OFFSET(0x1A15D3C0)
#define IOBHEFEPCBM__CTOR_OFFSET UNITYSDK_OFFSET(0x1A15D180)

inline static constexpr unsigned int IOBHEFEPCBM_TypeDefinitionIndex = 91117;

class IOBHEFEPCBM : public ::AIOBGBOINMH
{
public:
	::GNNOEEJEFBH* GOEHPMHNPGG; // 0x50
	::AOFFDPLOJDB* GKLCKICGAJM; // 0x58

	::System::Void _ctor(::ALLBJJHGHED* GIOEMIOJGDC)
	{
		return ((::System::Void(*)(::PVOID, ::ALLBJJHGHED*))((::PBYTE)hIl2Cpp + IOBHEFEPCBM__CTOR_OFFSET))(this, GIOEMIOJGDC);
	}

	::System::Void DLDFPBPDDBA()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBHEFEPCBM_DLDFPBPDDBA_OFFSET))(this);
	}

	::System::Void HFCNJDJPENO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IOBHEFEPCBM_HFCNJDJPENO_OFFSET))(this);
	}
};
