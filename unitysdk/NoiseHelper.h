#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define NOISEHELPER_FBM_OFFSET UNITYSDK_OFFSET(0xBF39D80)
#define NOISEHELPER_FRAC_OFFSET UNITYSDK_OFFSET(0xBF39CD0)
#define NOISEHELPER_NOISE3D_OFFSET UNITYSDK_OFFSET(0xBF39B00)
#define NOISEHELPER_SIMPLEX3D_OFFSET UNITYSDK_OFFSET(0xBF3A000)
#define NOISEHELPER__CTOR_OFFSET UNITYSDK_OFFSET(0xBF3AA60)

inline static constexpr unsigned int NoiseHelper_TypeDefinitionIndex = 11165;

class NoiseHelper : public ::UnityEngine::MonoBehaviour
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOISEHELPER__CTOR_OFFSET))(this);
	}

	static ::System::Single noise3D(::UnityEngine::Vector3 A1602CC9D020D358)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NOISEHELPER_NOISE3D_OFFSET))(A1602CC9D020D358);
	}

	static ::System::Single FBM(::UnityEngine::Vector3 A1602CC9D020D358)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NOISEHELPER_FBM_OFFSET))(A1602CC9D020D358);
	}

	static ::System::Single simplex3D(::UnityEngine::Vector3 A1602CC9D020D358)
	{
		return ((::System::Single(*)(::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + NOISEHELPER_SIMPLEX3D_OFFSET))(A1602CC9D020D358);
	}

	static ::System::Single frac(::System::Single EFF1A49B2A0B062F)
	{
		return ((::System::Single(*)(::System::Single))((::PBYTE)hIl2Cpp + NOISEHELPER_FRAC_OFFSET))(EFF1A49B2A0B062F);
	}
};
