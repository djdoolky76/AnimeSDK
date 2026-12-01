#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class LMGGLOONBLI;

#define MMHPLHBCPAL_HOOHLOLMIEL_BHCCMPDOGII_OFFSET UNITYSDK_OFFSET(0x144E2AF0)
#define MMHPLHBCPAL_HOOHLOLMIEL__CTOR_OFFSET UNITYSDK_OFFSET(0x144E2AE0)

inline static constexpr unsigned int MMHPLHBCPAL_HOOHLOLMIEL_TypeDefinitionIndex = 61925;

class MMHPLHBCPAL_HOOHLOLMIEL : public ::System::Object
{
public:
	::System::Threading::CancellationToken FLJGCBJCAHN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_HOOHLOLMIEL__CTOR_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask BHCCMPDOGII(::LMGGLOONBLI* MCNEKGJFPEL)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::LMGGLOONBLI*))((::PBYTE)hIl2Cpp + MMHPLHBCPAL_HOOHLOLMIEL_BHCCMPDOGII_OFFSET))(this, MCNEKGJFPEL);
	}
};
