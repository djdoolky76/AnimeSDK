#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HOHKFPMMAJC.h"

#define CDDNJNLMMHO_OCBKAGJIFII_OFFSET UNITYSDK_OFFSET(0x15E4AEE0)
#define CDDNJNLMMHO__CTOR_OFFSET UNITYSDK_OFFSET(0x15E4AED0)

inline static constexpr unsigned int CDDNJNLMMHO_TypeDefinitionIndex = 88093;

class CDDNJNLMMHO : public ::HOHKFPMMAJC
{
public:
	::System::Single JIKNLBAOJIL; // 0x10
	::System::Single BBDMNCGNJMI; // 0x14
	::System::Single JMOGHKHDPCP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDNJNLMMHO__CTOR_OFFSET))(this);
	}

	::System::Void OCBKAGJIFII()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDDNJNLMMHO_OCBKAGJIFII_OFFSET))(this);
	}
};
