#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ONNJNOGJPJM.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class ADLACKJAPPI_DGJDEHMEDMM;

#define ADLACKJAPPI_NHOFNPIJPAO_BPGNFGJLNJK_OFFSET UNITYSDK_OFFSET(0x1B3BC4B0)
#define ADLACKJAPPI_NHOFNPIJPAO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B3BC4A0)

inline static constexpr unsigned int ADLACKJAPPI_NHOFNPIJPAO_TypeDefinitionIndex = 81241;

class ADLACKJAPPI_NHOFNPIJPAO : public ::System::Object
{
public:
	::ADLACKJAPPI_DGJDEHMEDMM* JOKIHLJDNPP; // 0x10
	::ONNJNOGJPJM MLAJNIPHNGN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_NHOFNPIJPAO__CTOR_OFFSET))(this);
	}

	::UnityEngine::Vector3 BPGNFGJLNJK()
	{
		return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + ADLACKJAPPI_NHOFNPIJPAO_BPGNFGJLNJK_OFFSET))(this);
	}
};
