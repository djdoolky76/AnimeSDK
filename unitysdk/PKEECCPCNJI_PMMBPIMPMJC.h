#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNCAJPKKGHO;
namespace UnityEngine { class Texture; }

#define PKEECCPCNJI_PMMBPIMPMJC_GBODOIKINKM_OFFSET UNITYSDK_OFFSET(0x18E6E9D0)
#define PKEECCPCNJI_PMMBPIMPMJC_PKJIOOHPMGG_OFFSET UNITYSDK_OFFSET(0x18E6EA10)
#define PKEECCPCNJI_PMMBPIMPMJC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E6E9C0)

inline static constexpr unsigned int PKEECCPCNJI_PMMBPIMPMJC_TypeDefinitionIndex = 68728;

class PKEECCPCNJI_PMMBPIMPMJC : public ::System::Object
{
public:
	::FNCAJPKKGHO* AIFKEIJDFPN; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PKEECCPCNJI_PMMBPIMPMJC__CTOR_OFFSET))(this);
	}

	::System::Void GBODOIKINKM(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + PKEECCPCNJI_PMMBPIMPMJC_GBODOIKINKM_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}

	::System::Void PKJIOOHPMGG(::UnityEngine::Texture* FMFNCMCILOL, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + PKEECCPCNJI_PMMBPIMPMJC_PKJIOOHPMGG_OFFSET))(this, FMFNCMCILOL, FNAFPLLBPPB);
	}
};
