#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace UnityEngine { class AnimationCurve; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class LensFlareDataSRP; }
namespace UnityEngine::Rendering { class TextureCurve; }

#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_CELESTIALPROJECTEDOCCLUSIONRADIUS_OFFSET UNITYSDK_OFFSET(0x14CF23C0)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_GET_LENSFLAREDATA_OFFSET UNITYSDK_OFFSET(0x14D04D40)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14D04D00)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14D04D50)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x14D04940)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_SET_LENSFLAREDATA_OFFSET UNITYSDK_OFFSET(0x14D04A10)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D04E20)
#define UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP__CTOR_OFFSET UNITYSDK_OFFSET(0x14D04A20)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int LensFlareComponentSRP_TypeDefinitionIndex = 54541;

	class LensFlareComponentSRP : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::System::Single* StaticGet_sCelestialAngularRadius()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(LensFlareComponentSRP_TypeDefinitionIndex)->GetStaticField(0xAD54, 1);
		}
		::UnityEngine::Rendering::LensFlareDataSRP* m_LensFlareData; // 0x20
		::System::Single intensity; // 0x28
		::System::Single maxAttenuationDistance; // 0x2C
		::System::Single maxAttenuationScale; // 0x30
		::System::Byte _padding0[0x4];
		::UnityEngine::AnimationCurve* distanceAttenuationCurve; // 0x38
		::UnityEngine::AnimationCurve* scaleByDistanceCurve; // 0x40
		::System::Boolean attenuationByLightShape; // 0x48
		::System::Byte _padding1[0x7];
		::UnityEngine::AnimationCurve* radialScreenAttenuationCurve; // 0x50
		::System::Boolean useOcclusion; // 0x58
		::System::Byte _padding2[0x3];
		::System::Single occlusionRadius; // 0x5C
		::System::Boolean useBackgroundCloudOcclusion; // 0x60
		::System::Byte _padding3[0x3];
		::System::UInt32 sampleCount; // 0x64
		::System::Single occlusionOffset; // 0x68
		::System::Single scale; // 0x6C
		::System::Boolean allowOffScreen; // 0x70
		::System::Boolean volumetricCloudOcclusion; // 0x71
		::System::Byte _padding4[0x6];
		::UnityEngine::Rendering::TextureCurve* occlusionRemapCurve; // 0x78
		::System::Single historyWeight; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP__CCTOR_OFFSET))();
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONVALIDATE_OFFSET))(this);
		}

		::System::Void set_lensFlareData(::UnityEngine::Rendering::LensFlareDataSRP* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::LensFlareDataSRP*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_SET_LENSFLAREDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single celestialProjectedOcclusionRadius(::UnityEngine::Camera* EF52AED98CBE40AB)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_CELESTIALPROJECTEDOCCLUSIONRADIUS_OFFSET))(this, EF52AED98CBE40AB);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONDISABLE_OFFSET))(this);
		}

		::UnityEngine::Rendering::LensFlareDataSRP* get_lensFlareData()
		{
			return ((::UnityEngine::Rendering::LensFlareDataSRP*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_GET_LENSFLAREDATA_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_LENSFLARECOMPONENTSRP_ONENABLE_OFFSET))(this);
		}
	};
}
