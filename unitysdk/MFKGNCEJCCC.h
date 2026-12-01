#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MFKGNCEJCCC_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x148E2E00)
#define MFKGNCEJCCC_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x148E2F10)
#define MFKGNCEJCCC__CTOR_OFFSET UNITYSDK_OFFSET(0x148E2EA0)

inline static constexpr unsigned int MFKGNCEJCCC_TypeDefinitionIndex = 41481;

class MFKGNCEJCCC : public ::LNPHFPJPOHO
{
public:
	::System::Boolean LGPPPNBIBCO; // 0x90
	::System::Byte _padding0[0x3];
	::UnityEngine::Vector3 NLMKBLNBDIG; // 0x94
	::UnityEngine::Vector3 OPOLOBNHGHJ; // 0xA0

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKGNCEJCCC__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKGNCEJCCC_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MFKGNCEJCCC_DMCMALDCCNL_OFFSET))(this);
	}
};
