#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDAAJLIICMM;
class DEPENKINAIM;
class EGPEAIGIHJJ;

#define HGBCEFLMBJC_FMPEKGHEDAM_OFFSET UNITYSDK_OFFSET(0x173DE300)
#define HGBCEFLMBJC_GBMELMFOBBI_OFFSET UNITYSDK_OFFSET(0x173DE390)
#define HGBCEFLMBJC_KIMBDLDCAJJ_1_OFFSET UNITYSDK_OFFSET(0x173DE190)
#define HGBCEFLMBJC_KIMBDLDCAJJ_OFFSET UNITYSDK_OFFSET(0x173DE140)
#define HGBCEFLMBJC_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x173DE470)
#define HGBCEFLMBJC__CTOR_OFFSET UNITYSDK_OFFSET(0x173DE130)

inline static constexpr unsigned int HGBCEFLMBJC_TypeDefinitionIndex = 51346;

class HGBCEFLMBJC : public ::System::Object
{
public:
	::EGPEAIGIHJJ* KFBPOGANABI; // 0x10
	::BDAAJLIICMM* OFBIHBJCLGD; // 0x18
	::DEPENKINAIM* HELGNJBFCIK; // 0x20
	::System::UInt32 HJCGMCBJIIM; // 0x28
	::System::Int32 DFFDADIHAHJ; // 0x2C
	::System::Boolean IOLIIHFOGPP; // 0x30
	::System::Boolean CLFIKELBDDE; // 0x31
	::System::Boolean BHIENIANHLB; // 0x32
	::System::Boolean HLKKNCGIPLI; // 0x33

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBCEFLMBJC__CTOR_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ(::HGBCEFLMBJC* PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::HGBCEFLMBJC*))((::PBYTE)hIl2Cpp + HGBCEFLMBJC_KIMBDLDCAJJ_OFFSET))(PHHDCIKMJBO);
	}

	static ::HGBCEFLMBJC* FMPEKGHEDAM()
	{
		return ((::HGBCEFLMBJC*(*)())((::PBYTE)hIl2Cpp + HGBCEFLMBJC_FMPEKGHEDAM_OFFSET))();
	}

	::System::Void GBMELMFOBBI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBCEFLMBJC_GBMELMFOBBI_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGBCEFLMBJC_OCBKAGJIFII_OFFSET))(this);
	}

	static ::System::Void KIMBDLDCAJJ_1(::HGBCEFLMBJC*& PHHDCIKMJBO)
	{
		return ((::System::Void(*)(::HGBCEFLMBJC*&))((::PBYTE)hIl2Cpp + HGBCEFLMBJC_KIMBDLDCAJJ_1_OFFSET))(PHHDCIKMJBO);
	}
};
