#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Action; }
namespace UnityEngine { class Material; }

#define LETAI_TRUESHADOW_SHADOWMATERIAL_ADD_MATERIALMODIFIED_OFFSET UNITYSDK_OFFSET(0x13CF6C00)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_ADD_MATERIALREPLACED_OFFSET UNITYSDK_OFFSET(0x13CF6920)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_GETTRUESHADOWRENDERERMATERIAL_OFFSET UNITYSDK_OFFSET(0x13CF6900)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x13CF69E0)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_ONENABLE_OFFSET UNITYSDK_OFFSET(0x13CF6B20)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_ONMATERIALMODIFIED_OFFSET UNITYSDK_OFFSET(0x13CF6C60)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_ONVALIDATE_OFFSET UNITYSDK_OFFSET(0x13CF68C0)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_REMOVE_MATERIALMODIFIED_OFFSET UNITYSDK_OFFSET(0x13CF6AC0)
#define LETAI_TRUESHADOW_SHADOWMATERIAL_REMOVE_MATERIALREPLACED_OFFSET UNITYSDK_OFFSET(0x13CF6980)
#define LETAI_TRUESHADOW_SHADOWMATERIAL__CTOR_OFFSET UNITYSDK_OFFSET(0x13CF68E0)

namespace LeTai::TrueShadow
{
	inline static constexpr unsigned int ShadowMaterial_TypeDefinitionIndex = 60376;

	class ShadowMaterial : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Material* material; // 0x20
		::System::Action* materialReplaced; // 0x28
		::System::Action* materialModified; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL__CTOR_OFFSET))(this);
		}

		::System::Void OnValidate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ONVALIDATE_OFFSET))(this);
		}

		::UnityEngine::Material* GetTrueShadowRendererMaterial()
		{
			return ((::UnityEngine::Material*(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_GETTRUESHADOWRENDERERMATERIAL_OFFSET))(this);
		}

		::System::Void add_materialReplaced(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ADD_MATERIALREPLACED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void remove_materialReplaced(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_REMOVE_MATERIALREPLACED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ONDISABLE_OFFSET))(this);
		}

		::System::Void remove_materialModified(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_REMOVE_MATERIALMODIFIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ONENABLE_OFFSET))(this);
		}

		::System::Void add_materialModified(::System::Action* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action*))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ADD_MATERIALMODIFIED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnMaterialModified()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LETAI_TRUESHADOW_SHADOWMATERIAL_ONMATERIALMODIFIED_OFFSET))(this);
		}
	};
}
