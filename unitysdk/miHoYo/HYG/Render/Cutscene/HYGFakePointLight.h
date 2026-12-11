#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/miHoYo/HYG/Render/Cutscene/HYGFakePointLight_PrimitiveType.h"

namespace UnityEngine { class Material; }
namespace UnityEngine { class Mesh; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class MeshRenderer; }

#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_APPLYALLPROPERTIES_OFFSET UNITYSDK_OFFSET(0xD089E70)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_CREATEORUPDATEMATERIAL_OFFSET UNITYSDK_OFFSET(0xD089B80)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_CREATEPRIMITIVEMESH_OFFSET UNITYSDK_OFFSET(0xD08A1A0)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_DESTROYGENERATEDMATERIAL_OFFSET UNITYSDK_OFFSET(0xD08AD40)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_DESTROYGENERATEDMESH_OFFSET UNITYSDK_OFFSET(0xD08AA00)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_GENERATEMESH_OFFSET UNITYSDK_OFFSET(0xD089840)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD08AC90)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD0894A0)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0xD08A930)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_SETUPCOMPONENTS_OFFSET UNITYSDK_OFFSET(0xD089560)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_UPDATE_OFFSET UNITYSDK_OFFSET(0xD08AF50)
#define MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT__CTOR_OFFSET UNITYSDK_OFFSET(0xD08AF10)

namespace miHoYo::HYG::Render::Cutscene
{
	inline static constexpr unsigned int HYGFakePointLight_TypeDefinitionIndex = 17145;

	class HYGFakePointLight : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::String* ShaderName; // 0x0
		// static const ::System::String* KeywordShapeSphere; // 0x0
		// static const ::System::String* KeywordShapeCube; // 0x0
		::miHoYo::HYG::Render::Cutscene::HYGFakePointLight_PrimitiveType primitiveType; // 0x20
		::UnityEngine::Color lightColor; // 0x24
		::System::Single lightIntensity; // 0x34
		::System::Boolean darkenMode; // 0x38
		::System::Byte _padding0[0x3];
		::System::Single expAttenuation; // 0x3C
		::System::Single edgeFadeRange; // 0x40
		::System::Boolean syncMaterialEveryFrame; // 0x44
		::System::Byte _padding1[0x3];
		::UnityEngine::MeshRenderer* _meshRenderer; // 0x48
		::UnityEngine::MeshFilter* _meshFilter; // 0x50
		::UnityEngine::Material* _material; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT__CTOR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONENABLE_OFFSET))(this);
		}

		::System::Void GenerateMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_GENERATEMESH_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONVALIDATE_OFFSET))(this);
		}

		static ::UnityEngine::Mesh* CreatePrimitiveMesh(::miHoYo::HYG::Render::Cutscene::HYGFakePointLight_PrimitiveType F001312809ED3B48)
		{
			return ((::UnityEngine::Mesh*(*)(::miHoYo::HYG::Render::Cutscene::HYGFakePointLight_PrimitiveType))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_CREATEPRIMITIVEMESH_OFFSET))(F001312809ED3B48);
		}

		::System::Void DestroyGeneratedMesh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_DESTROYGENERATEDMESH_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_ONDESTROY_OFFSET))(this);
		}

		::System::Void ApplyAllProperties()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_APPLYALLPROPERTIES_OFFSET))(this);
		}

		::System::Void SetupComponents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_SETUPCOMPONENTS_OFFSET))(this);
		}

		::System::Void CreateOrUpdateMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_CREATEORUPDATEMATERIAL_OFFSET))(this);
		}

		::System::Void DestroyGeneratedMaterial()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_DESTROYGENERATEDMATERIAL_OFFSET))(this);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_RENDER_CUTSCENE_HYGFAKEPOINTLIGHT_UPDATE_OFFSET))(this);
		}
	};
}
