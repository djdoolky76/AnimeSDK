#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector2.h"
#include "unitysdk/miHoYo/HYG/Render/HYGVolumetricLight/HYGVolumetricLight_AttenuationTypeEnum.h"
#include "unitysdk/miHoYo/HYG/Render/HYGVolumetricLight/HYGVolumetricLight_LightTypeEnum.h"

namespace System { class String; }
namespace UnityEngine { class Gradient; }
namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }
namespace UnityEngine { class Object; }
namespace UnityEngine { class Shader; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CLEAN_OFFSET UNITYSDK_OFFSET(0xB0C7740)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CREATEORUPDATEGRADIENTTEXTURE_OFFSET UNITYSDK_OFFSET(0xB0C64E0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CREATEORUPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xB0C67E0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ENFORCEUNIFORMSCALE_OFFSET UNITYSDK_OFFSET(0xB0C5F70)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0xB0C53C0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GETEFFECTIVEFADERANGE_OFFSET UNITYSDK_OFFSET(0xB0C75B0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GET_ISMOBILEPLATFORM_OFFSET UNITYSDK_OFFSET(0xB0C7D40)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_LATEUPDATE_OFFSET UNITYSDK_OFFSET(0xB0C78A0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xB0C5110)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONDRAWGIZMOSSELECTED_OFFSET UNITYSDK_OFFSET(0xB0C7800)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xB0C7690)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xB0C5E20)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_OPENWIKI_OFFSET UNITYSDK_OFFSET(0xB0C5D40)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_REFRESHLIGHTINGPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB0C7BC0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SAFEDESTROY_OFFSET UNITYSDK_OFFSET(0xB0C5200)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SETMESHTOFILTER_OFFSET UNITYSDK_OFFSET(0xB0C5BB0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SETUPCOMPONENT_OFFSET UNITYSDK_OFFSET(0xB0C6160)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_START_OFFSET UNITYSDK_OFFSET(0xB0C7A30)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_TRYBINDTOENTITY_OFFSET UNITYSDK_OFFSET(0xB0C7E10)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_UPDATEMATERIALPROPERTIES_OFFSET UNITYSDK_OFFSET(0xB0C6AD0)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT__CCTOR_OFFSET UNITYSDK_OFFSET(0xB0C4F90)
#define MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xB0C7940)

namespace miHoYo::HYG::Render::HYGVolumetricLight
{
	inline static constexpr unsigned int HYGVolumetricLight_TypeDefinitionIndex = 6231;

	class HYGVolumetricLight : public ::UnityEngine::MonoBehaviour
	{
	public:
		static ::Il2CppArray<::System::String*>** StaticGet__lightTypeKeywords()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HYGVolumetricLight_TypeDefinitionIndex)->GetStaticField(0xBB18, 2);
		}
		static ::Il2CppArray<::System::String*>** StaticGet__attenuationTypeKeywords()
		{
			return (::Il2CppArray<::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(HYGVolumetricLight_TypeDefinitionIndex)->GetStaticField(0xBB20, 2);
		}
		static ::System::Nullable_1<::System::Boolean>* StaticGet__isMobilePlatform()
		{
			return (::System::Nullable_1<::System::Boolean>*)Il2CppClass::FromTypeDefinitionIndex(HYGVolumetricLight_TypeDefinitionIndex)->GetStaticField(0x7C2C, 1);
		}
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x20
		::UnityEngine::MeshFilter* _meshFilter; // 0x28
		::UnityEngine::Shader* shader; // 0x30
		::UnityEngine::Mesh* _generatedMesh; // 0x38
		::UnityEngine::Material* _generatedMaterial; // 0x40
		::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight_LightTypeEnum lightType; // 0x48
		::miHoYo::HYG::Render::HYGVolumetricLight::HYGVolumetricLight_AttenuationTypeEnum attenuationType; // 0x4C
		::UnityEngine::Color lightColor; // 0x50
		::System::Single lightIntensity; // 0x60
		::System::Single attenuationShift; // 0x64
		::System::Boolean useColorGradient; // 0x68
		::System::Byte _padding0[0x7];
		::UnityEngine::Gradient* lightColorGradient; // 0x70
		::UnityEngine::Texture2D* _lightGradientTexture; // 0x78
		::System::Boolean toggleGradientMode; // 0x80
		::System::Byte _padding1[0x3];
		::UnityEngine::Vector2 lightFadeRange; // 0x84
		::System::Single maxFadeRange; // 0x8C
		::System::Boolean matchLodFadeDistance; // 0x90
		::System::Byte _padding2[0x3];
		::UnityEngine::Vector2 lightFadeRangeMobile; // 0x94
		::System::Boolean useGlobalVolumetricFogFade; // 0x9C
		::System::Boolean useCloseFade; // 0x9D
		::System::Byte _padding3[0x2];
		::UnityEngine::Vector2 closeFadeRange; // 0xA0
		::System::Boolean useViewAngleFade; // 0xA8
		::System::Byte _padding4[0x3];
		::UnityEngine::Vector2 lightViewFadeAngle; // 0xAC
		::System::Single spotSourceSize; // 0xB4
		::System::Single spotLength; // 0xB8
		::System::Single spotAngleInner; // 0xBC
		::System::Single spotAngleOuter; // 0xC0
		::System::Int32 spotSegment; // 0xC4
		::System::Int32 spotCapRingCount; // 0xC8
		::System::Single pointRadius; // 0xCC
		::System::Single lineLength; // 0xD0
		::System::Single lineRadius; // 0xD4
		::System::Int32 lineSegment; // 0xD8
		::System::Int32 lineCapRingCount; // 0xDC
		::System::Int32 renderQueueOffset; // 0xE0
		::System::Boolean onlyViewedOutside; // 0xE4
		::System::Boolean forceDisableSphereLand; // 0xE5
		::System::Boolean useFollowDither; // 0xE6
		::System::Byte _padding5[0x1];
		::System::String* _meshKey; // 0xE8

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT__CTOR_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONDESTROY_OFFSET))(this);
		}

		::System::Void GenerateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GENERATEMESH_OFFSET))(this);
		}

		::System::Void OpenWiki()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_OPENWIKI_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONVALIDATE_OFFSET))(this);
		}

		::System::Void UpdateMaterialProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_UPDATEMATERIALPROPERTIES_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONENABLE_OFFSET))(this);
		}

		::System::Void Clean()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CLEAN_OFFSET))(this);
		}

		::System::Void OnDrawGizmosSelected()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ONDRAWGIZMOSSELECTED_OFFSET))(this);
		}

		::System::Void LateUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_LATEUPDATE_OFFSET))(this);
		}

		::System::Void Start()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_START_OFFSET))(this);
		}

		::System::Void RefreshLightingProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_REFRESHLIGHTINGPROPERTIES_OFFSET))(this);
		}

		::System::Void SafeDestroy(::UnityEngine::Object* E6305A864FEE47A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SAFEDESTROY_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void CreateOrUpdateGradientTexture()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CREATEORUPDATEGRADIENTTEXTURE_OFFSET))(this);
		}

		::UnityEngine::Vector2 GetEffectiveFadeRange()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GETEFFECTIVEFADERANGE_OFFSET))(this);
		}

		::System::Void SetMeshToFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SETMESHTOFILTER_OFFSET))(this);
		}

		::System::Void EnforceUniformScale()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_ENFORCEUNIFORMSCALE_OFFSET))(this);
		}

		::System::Void TryBindToEntity()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_TRYBINDTOENTITY_OFFSET))(this);
		}

		::System::Void SetupComponent()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_SETUPCOMPONENT_OFFSET))(this);
		}

		static ::System::Boolean get_IsMobilePlatform()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_GET_ISMOBILEPLATFORM_OFFSET))();
		}

		::System::Void CreateOrUpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_HYGVOLUMETRICLIGHT_HYGVOLUMETRICLIGHT_CREATEORUPDATEMATERIAL_OFFSET))(this);
		}
	};
}
