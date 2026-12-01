#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOHKFPMMAJC.h"

#define ADBPGKOLGIO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x164F6B70)
#define ADBPGKOLGIO__CTOR_OFFSET UNITYSDK_OFFSET(0x164F6B60)

inline static constexpr unsigned int ADBPGKOLGIO_TypeDefinitionIndex = 53875;

class ADBPGKOLGIO : public ::HOHKFPMMAJC
{
public:
	::System::Single IIJILLBLPPG; // 0x10
	::System::Single HCBPONPBMIP; // 0x14
	::System::Single BJEGMKDDMHC; // 0x18
	::System::Single JFPJKMMFEKN; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBPGKOLGIO__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADBPGKOLGIO_OCBKAGJIFII_OFFSET))(this);
	}
};
