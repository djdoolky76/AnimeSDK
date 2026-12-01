#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class ANHBFAODIBF;
class MALAIKDEAGI;
class PBAJAFPPBLN;

#define FIEAJDMDLLB_NEOJJHPLHCF_OFFSET UNITYSDK_OFFSET(0x18E948F0)
#define FIEAJDMDLLB_NLIGLCDLPEH_OFFSET UNITYSDK_OFFSET(0x18E94810)

inline static constexpr unsigned int FIEAJDMDLLB_TypeDefinitionIndex = 65839;

class FIEAJDMDLLB : public ::System::Object
{
public:
	static ::Cysharp::Threading::Tasks::UniTask NLIGLCDLPEH(::ANHBFAODIBF* DPOMMOJJCCD)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::ANHBFAODIBF*))((::PBYTE)hIl2Cpp + FIEAJDMDLLB_NLIGLCDLPEH_OFFSET))(DPOMMOJJCCD);
	}

	static ::ANHBFAODIBF* NEOJJHPLHCF(::MALAIKDEAGI* NEFBMJFFHIG, ::PBAJAFPPBLN* EEGDMDMKKDP)
	{
		return ((::ANHBFAODIBF*(*)(::MALAIKDEAGI*, ::PBAJAFPPBLN*))((::PBYTE)hIl2Cpp + FIEAJDMDLLB_NEOJJHPLHCF_OFFSET))(NEFBMJFFHIG, EEGDMDMKKDP);
	}
};
