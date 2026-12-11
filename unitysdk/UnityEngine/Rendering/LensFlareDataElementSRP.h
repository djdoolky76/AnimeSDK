#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/SRPLensFlareBlendMode.h"
#include "unitysdk/UnityEngine/Rendering/SRPLensFlareDistribution.h"
#include "unitysdk/UnityEngine/Rendering/SRPLensFlareType.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x14CBDD80)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_EDGEOFFSET_OFFSET UNITYSDK_OFFSET(0x14CBE250)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_FALLOFF_OFFSET UNITYSDK_OFFSET(0x14CBE240)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_INTENSITYVARIATION_OFFSET UNITYSDK_OFFSET(0x14CBDD30)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_LOCALINTENSITY_OFFSET UNITYSDK_OFFSET(0x14CBDCD0)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_SDFROUNDNESS_OFFSET UNITYSDK_OFFSET(0x14CBDCA0)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_SIDECOUNT_OFFSET UNITYSDK_OFFSET(0x14CBDD70)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x14CBDD90)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_EDGEOFFSET_OFFSET UNITYSDK_OFFSET(0x14CBDCB0)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_FALLOFF_OFFSET UNITYSDK_OFFSET(0x14CBDD00)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_INTENSITYVARIATION_OFFSET UNITYSDK_OFFSET(0x14CBDD40)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_LOCALINTENSITY_OFFSET UNITYSDK_OFFSET(0x14CBDD20)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_SDFROUNDNESS_OFFSET UNITYSDK_OFFSET(0x14CBDCE0)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_SIDECOUNT_OFFSET UNITYSDK_OFFSET(0x14CBDD50)
#define UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP__CTOR_OFFSET UNITYSDK_OFFSET(0x14CBDDA0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareDataElementSRP_TypeDefinitionIndex = 54372;

	class LensFlareDataElementSRP : public ::System::Object
	{
	public:
		::System::Boolean visible; // 0x10
		::System::Byte _padding0[0x3];
		::System::Single position; // 0x14
		::UnityEngine::Vector2 positionOffset; // 0x18
		::System::Single angularOffset; // 0x20
		::UnityEngine::Vector2 translationScale; // 0x24
		::System::Single m_LocalIntensity; // 0x2C
		::UnityEngine::Texture* lensFlareTexture; // 0x30
		::System::Single uniformScale; // 0x38
		::UnityEngine::Vector2 sizeXY; // 0x3C
		::System::Boolean allowMultipleElement; // 0x44
		::System::Byte _padding1[0x3];
		::System::Int32 m_Count; // 0x48
		::System::Boolean preserveAspectRatio; // 0x4C
		::System::Byte _padding2[0x3];
		::System::Single rotation; // 0x50
		::UnityEngine::Color tint; // 0x54
		::UnityEngine::Rendering::SRPLensFlareBlendMode blendMode; // 0x64
		::System::Boolean autoRotate; // 0x68
		::System::Byte _padding3[0x3];
		::UnityEngine::Rendering::SRPLensFlareType flareType; // 0x6C
		::System::Boolean modulateByLightColor; // 0x70
		::System::Boolean isFoldOpened; // 0x71
		::System::Byte _padding4[0x2];
		::UnityEngine::Rendering::SRPLensFlareDistribution distribution; // 0x74
		::System::Single lengthSpread; // 0x78
		::System::Byte _padding5[0x4];
		::UnityEngine::AnimationCurve* positionCurve; // 0x80
		::UnityEngine::AnimationCurve* scaleCurve; // 0x88
		::System::Int32 seed; // 0x90
		::System::Byte _padding6[0x4];
		::UnityEngine::Gradient* colorGradient; // 0x98
		::System::Single m_IntensityVariation; // 0xA0
		::UnityEngine::Vector2 positionVariation; // 0xA4
		::System::Single scaleVariation; // 0xAC
		::System::Single rotationVariation; // 0xB0
		::System::Boolean enableRadialDistortion; // 0xB4
		::System::Byte _padding7[0x3];
		::UnityEngine::Vector2 targetSizeDistortion; // 0xB8
		::UnityEngine::AnimationCurve* distortionCurve; // 0xC0
		::System::Boolean distortionRelativeToCenter; // 0xC8
		::System::Byte _padding8[0x3];
		::System::Single m_FallOff; // 0xCC
		::System::Single m_EdgeOffset; // 0xD0
		::System::Int32 m_SideCount; // 0xD4
		::System::Single m_SdfRoundness; // 0xD8
		::System::Boolean inverseSDF; // 0xDC
		::System::Byte _padding9[0x3];
		::System::Single uniformAngle; // 0xE0
		::System::Byte _padding10[0x4];
		::UnityEngine::AnimationCurve* uniformAngleCurve; // 0xE8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP__CTOR_OFFSET))(this);
		}

		::System::Single get_sdfRoundness()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_SDFROUNDNESS_OFFSET))(this);
		}

		::System::Void set_edgeOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_EDGEOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_localIntensity()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_LOCALINTENSITY_OFFSET))(this);
		}

		::System::Void set_sdfRoundness(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_SDFROUNDNESS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_fallOff(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_FALLOFF_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_localIntensity(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_LOCALINTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_intensityVariation()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_INTENSITYVARIATION_OFFSET))(this);
		}

		::System::Void set_intensityVariation(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_INTENSITYVARIATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_sideCount(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_SIDECOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_sideCount()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_SIDECOUNT_OFFSET))(this);
		}

		::System::Int32 get_count()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_count(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_fallOff()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_FALLOFF_OFFSET))(this);
		}

		::System::Single get_edgeOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLAREDATAELEMENTSRP_GET_EDGEOFFSET_OFFSET))(this);
		}
	};
}
