#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define GCNIELPICKL_MHJCNFDCKGK_BNCNOHJJPGA_OFFSET UNITYSDK_OFFSET(0x19897630)
#define GCNIELPICKL_MHJCNFDCKGK__CTOR_OFFSET UNITYSDK_OFFSET(0x19897620)

inline static constexpr unsigned int GCNIELPICKL_MHJCNFDCKGK_TypeDefinitionIndex = 67522;

class GCNIELPICKL_MHJCNFDCKGK : public ::System::Object
{
public:
	::UnityEngine::Vector3 PFBDPLLPCII; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GCNIELPICKL_MHJCNFDCKGK__CTOR_OFFSET))(this);
	}

	::System::Int32 BNCNOHJJPGA(::UnityEngine::Vector3 PCFDCCAFEGO, ::UnityEngine::Vector3 MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + GCNIELPICKL_MHJCNFDCKGK_BNCNOHJJPGA_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
