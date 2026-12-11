#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class String; }
namespace UnityEngine { class ComputeShader; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine { class Texture3D; }

#define CLOUDRAMPGEN_GENERATERAMPTEX_OFFSET UNITYSDK_OFFSET(0xBB574C0)
#define CLOUDRAMPGEN_GENNERATENOISE_OFFSET UNITYSDK_OFFSET(0xBB57990)
#define CLOUDRAMPGEN_START_OFFSET UNITYSDK_OFFSET(0xBB578E0)
#define CLOUDRAMPGEN_UPDATE_OFFSET UNITYSDK_OFFSET(0xBB57410)
#define CLOUDRAMPGEN__CTOR_OFFSET UNITYSDK_OFFSET(0xBB58060)

inline static constexpr unsigned int CloudRampGen_TypeDefinitionIndex = 10035;

class CloudRampGen : public ::UnityEngine::MonoBehaviour
{
public:
	::UnityEngine::Gradient* Ramp; // 0x20
	::System::String* RampName; // 0x28
	::System::Boolean NeedGennerate; // 0x30
	::System::Boolean NeedGennerateNoise; // 0x31
	::System::Byte _padding0[0x6];
	::UnityEngine::Texture2D* _RampTex; // 0x38
	::UnityEngine::Texture3D* _NoiseTetxure; // 0x40
	::UnityEngine::ComputeShader* NoiseComputeShader; // 0x48
	::System::Boolean UseComputeShaderGenNoise; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDRAMPGEN__CTOR_OFFSET))(this);
	}

	::System::Void Update()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDRAMPGEN_UPDATE_OFFSET))(this);
	}

	::System::Void GenerateRampTex()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDRAMPGEN_GENERATERAMPTEX_OFFSET))(this);
	}

	::System::Void Start()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDRAMPGEN_START_OFFSET))(this);
	}

	::System::Void GennerateNoise()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CLOUDRAMPGEN_GENNERATENOISE_OFFSET))(this);
	}
};
