#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CustomPostProcessVolumeComponent.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"

class MHYBloomHDRFormatParameter;
class MHYBloomQualityParameter;
namespace UnityEngine::Rendering { class BoolParameter; }
namespace UnityEngine::Rendering { class ClampedFloatParameter; }
namespace UnityEngine::Rendering { class Vector4Parameter; }

#define MHYBLOOM_BLOOMTEXSCALER_OFFSET UNITYSDK_OFFSET(0x14E88630)
#define MHYBLOOM_ISACTIVE_OFFSET UNITYSDK_OFFSET(0x14E88280)
#define MHYBLOOM_TARGETFORMAT_OFFSET UNITYSDK_OFFSET(0x14E883B0)
#define MHYBLOOM__CCTOR_OFFSET UNITYSDK_OFFSET(0x14E882D0)
#define MHYBLOOM__CTOR_OFFSET UNITYSDK_OFFSET(0x14E88400)

inline static constexpr unsigned int MHYBloom_TypeDefinitionIndex = 48169;

class MHYBloom : public ::CustomPostProcessVolumeComponent
{
public:
	static ::Il2CppArray<::System::Single>** StaticGet_k_RelGaussRaidus()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MHYBloom_TypeDefinitionIndex)->GetStaticField(0x29860, 2);
	}
	static ::Il2CppArray<::System::Single>** StaticGet_k_BloomTexScaler()
	{
		return (::Il2CppArray<::System::Single>**)Il2CppClass::FromTypeDefinitionIndex(MHYBloom_TypeDefinitionIndex)->GetStaticField(0x29868, 2);
	}
	static ::System::Int32* StaticGet_k_MaxBloomTexWidth()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHYBloom_TypeDefinitionIndex)->GetStaticField(0xB938, 1);
	}
	static ::System::Int32* StaticGet_MaxDownsampleTimesToBloomTex()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(MHYBloom_TypeDefinitionIndex)->GetStaticField(0xB93C, 1);
	}
	// static const ::System::Int32 BlurLevelCount = 0x4; // 0x0
	// static const ::System::Int32 MaxBlurSize = 0x14; // 0x0
	// static const ::System::Int32 PrevBlurSize = 0xA; // 0x0
	::UnityEngine::Rendering::BoolParameter* enableBloom; // 0x38
	::UnityEngine::Rendering::ClampedFloatParameter* glareIntensity; // 0x40
	::UnityEngine::Rendering::ClampedFloatParameter* glareThreshold; // 0x48
	::UnityEngine::Rendering::ClampedFloatParameter* glareThresholdApplyVignette; // 0x50
	::UnityEngine::Rendering::ClampedFloatParameter* glareScaler; // 0x58
	::UnityEngine::Rendering::Vector4Parameter* blurLevelWeights; // 0x60
	::UnityEngine::Rendering::Vector4Parameter* blurLevelBufferHeights; // 0x68
	::UnityEngine::Rendering::ClampedFloatParameter* brightnessLimit; // 0x70
	::MHYBloomQualityParameter* quality; // 0x78
	::MHYBloomHDRFormatParameter* hdrFormat; // 0x80

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MHYBLOOM__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYBLOOM__CTOR_OFFSET))(this);
	}

	::System::Boolean IsActive()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYBLOOM_ISACTIVE_OFFSET))(this);
	}

	::UnityEngine::RenderTextureFormat TargetFormat(::UnityEngine::RenderTextureFormat B09AA4E53B7858CE)
	{
		return ((::UnityEngine::RenderTextureFormat(*)(::PVOID, ::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + MHYBLOOM_TARGETFORMAT_OFFSET))(this, B09AA4E53B7858CE);
	}

	::System::Single bloomTexScaler()
	{
		return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MHYBLOOM_BLOOMTEXSCALER_OFFSET))(this);
	}
};
