#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define DCODBIFECHM_AHDKMNMCAIA_OFFSET UNITYSDK_OFFSET(0x77D090)
#define DCODBIFECHM_HGDKMKJJNPE_OFFSET UNITYSDK_OFFSET(0x875850)
#define DCODBIFECHM_OBAPFJDHDHN_OFFSET UNITYSDK_OFFSET(0x8758B0)

inline static constexpr unsigned int DCODBIFECHM_TypeDefinitionIndex = 93968;

struct alignas(4) DCODBIFECHM
{
	::System::Int32 BKOPBOLCHBP; // 0x10
	::System::Int32 DEFFGPNIHBA; // 0x14

	::System::Boolean HGDKMKJJNPE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCODBIFECHM_HGDKMKJJNPE_OFFSET))(this);
	}

	::System::Boolean AHDKMNMCAIA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCODBIFECHM_AHDKMNMCAIA_OFFSET))(this);
	}

	::System::Boolean OBAPFJDHDHN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + DCODBIFECHM_OBAPFJDHDHN_OFFSET))(this);
	}
};
