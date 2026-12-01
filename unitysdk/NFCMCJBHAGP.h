#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LNPHFPJPOHO.h"
#include "unitysdk/UnityEngine/Keyframe.h"

class HHNMCKBIJAE;

#define NFCMCJBHAGP_CEPAOGEELIO_OFFSET UNITYSDK_OFFSET(0x140D36D0)
#define NFCMCJBHAGP_DMCMALDCCNL_OFFSET UNITYSDK_OFFSET(0x140D37D0)
#define NFCMCJBHAGP__CTOR_OFFSET UNITYSDK_OFFSET(0x140D3760)

inline static constexpr unsigned int NFCMCJBHAGP_TypeDefinitionIndex = 87185;

class NFCMCJBHAGP : public ::LNPHFPJPOHO
{
public:
	::HHNMCKBIJAE* LEIKOIBDNLD; // 0x90
	::UnityEngine::Keyframe JFNNIOMNPDK; // 0x98
	::UnityEngine::Keyframe DACPIPMGIJF; // 0xB4

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCMCJBHAGP__CTOR_OFFSET))(this);
	}

	::System::Void CEPAOGEELIO()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCMCJBHAGP_CEPAOGEELIO_OFFSET))(this);
	}

	::System::Void DMCMALDCCNL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFCMCJBHAGP_DMCMALDCCNL_OFFSET))(this);
	}
};
