#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define CJGEHEEPOIF_KHEPOFBCNAE_BHONKAOCGHH_OFFSET UNITYSDK_OFFSET(0x84BBC0)
#define CJGEHEEPOIF_KHEPOFBCNAE_JNCEPJMJFFL_OFFSET UNITYSDK_OFFSET(0x84BB00)

inline static constexpr unsigned int CJGEHEEPOIF_KHEPOFBCNAE_TypeDefinitionIndex = 85021;

struct alignas(4) CJGEHEEPOIF_KHEPOFBCNAE
{
	::System::Single MBMGFFGDKBL; // 0x10
	::UnityEngine::Vector3 OMKBOFFIGMC; // 0x14
	::UnityEngine::Vector3 AADLGFICALL; // 0x20
	::UnityEngine::Vector3 PMNBAJKAKLD; // 0x2C
	::UnityEngine::Vector3 IPIKDDDBKOO; // 0x38

	::UnityEngine::Vector3 JNCEPJMJFFL(::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CJGEHEEPOIF_KHEPOFBCNAE_JNCEPJMJFFL_OFFSET))(this, FMFNCMCILOL);
	}

	::UnityEngine::Vector3 BHONKAOCGHH(::System::Single FMFNCMCILOL)
	{
		return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CJGEHEEPOIF_KHEPOFBCNAE_BHONKAOCGHH_OFFSET))(this, FMFNCMCILOL);
	}
};
