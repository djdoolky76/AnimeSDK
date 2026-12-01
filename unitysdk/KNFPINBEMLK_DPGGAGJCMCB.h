#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/OMAIEFPDEAP.h"

class FBPGIAHGCGB;

#define KNFPINBEMLK_DPGGAGJCMCB_LMMBCAPDGLG_OFFSET UNITYSDK_OFFSET(0x197477E0)
#define KNFPINBEMLK_DPGGAGJCMCB__CTOR_OFFSET UNITYSDK_OFFSET(0x197477D0)

inline static constexpr unsigned int KNFPINBEMLK_DPGGAGJCMCB_TypeDefinitionIndex = 70028;

class KNFPINBEMLK_DPGGAGJCMCB : public ::System::Object
{
public:
	::FBPGIAHGCGB* MFHIEHEPABP; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KNFPINBEMLK_DPGGAGJCMCB__CTOR_OFFSET))(this);
	}

	::System::Boolean LMMBCAPDGLG(::OMAIEFPDEAP BNAKFKHPKDO)
	{
		return ((::System::Boolean(*)(::PVOID, ::OMAIEFPDEAP))((::PBYTE)hIl2Cpp + KNFPINBEMLK_DPGGAGJCMCB_LMMBCAPDGLG_OFFSET))(this, BNAKFKHPKDO);
	}
};
