#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/OMDDGEPLBLK.h"
#include "unitysdk/PJALAJFNFAI.h"
#include "unitysdk/UnityEngine/Vector2.h"

class FEFFDMDHFPF;

#define ICKAENNBPJD_FLDOHIFMILM_OFFSET UNITYSDK_OFFSET(0x15C1B930)
#define ICKAENNBPJD__CTOR_OFFSET UNITYSDK_OFFSET(0x15C1B920)

inline static constexpr unsigned int ICKAENNBPJD_TypeDefinitionIndex = 80245;

class ICKAENNBPJD : public ::OMDDGEPLBLK
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ICKAENNBPJD__CTOR_OFFSET))(this);
	}

	static ::PJALAJFNFAI FLDOHIFMILM(::FEFFDMDHFPF* OFBPAKBGPOJ, ::UnityEngine::Vector2 NHGGKFHJIDD)
	{
		return ((::PJALAJFNFAI(*)(::FEFFDMDHFPF*, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + ICKAENNBPJD_FLDOHIFMILM_OFFSET))(OFBPAKBGPOJ, NHGGKFHJIDD);
	}
};
