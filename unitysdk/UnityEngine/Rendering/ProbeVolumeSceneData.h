#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/SceneManagement/Scene.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Reflection { class PropertyInfo; }
namespace UnityEngine { class Object; }
namespace UnityEngine::Rendering { class ProbeReferenceVolumeProfile; }
namespace UnityEngine::Rendering { class ProbeVolumeSceneData_BakingSet; }

#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BLENDLIGHTINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0ACB0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_CREATENEWBAKINGSET_OFFSET UNITYSDK_OFFSET(0x14D0D120)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GETSCENEGUID_OFFSET UNITYSDK_OFFSET(0x14D0C7A0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_LIGHTINGSCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0D430)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_OTHERSCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0C790)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_SCENARIOBLENDINGFACTOR_OFFSET UNITYSDK_OFFSET(0x14D0ACA0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_INITIALIZEBAKINGSET_OFFSET UNITYSDK_OFFSET(0x14D0A770)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_INITIALIZESCENARIOS_OFFSET UNITYSDK_OFFSET(0x14D0A8A0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D0C840)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14D0B950)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SETACTIVESCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0B220)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SETPARENTOBJECT_OFFSET UNITYSDK_OFFSET(0x14D0A560)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SYNCBAKINGSETSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D0A9E0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_UPDATEBAKINGSETS_OFFSET UNITYSDK_OFFSET(0x14D0A570)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x14D0A6D0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0B570)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_TypeDefinitionIndex = 54563;

	class ProbeVolumeSceneData : public ::System::Object
	{
	public:
		static ::System::Reflection::PropertyInfo** StaticGet_s_SceneGUID()
		{
			return (::System::Reflection::PropertyInfo**)Il2CppClass::FromTypeDefinitionIndex(ProbeVolumeSceneData_TypeDefinitionIndex)->GetStaticField(0x288D8, 2);
		}
		::System::Collections::Generic::List_1<::System::Object*>* serializedBounds; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* serializedHasVolumes; // 0x18
		::System::Collections::Generic::List_1<::System::Object*>* serializedProfiles; // 0x20
		::System::Collections::Generic::List_1<::System::Object*>* serializedBakeSettings; // 0x28
		::System::Collections::Generic::List_1<::System::Object*>* serializedBakingSets; // 0x30
		::UnityEngine::Object* parentAsset; // 0x38
		::System::String* parentSceneDataPropertyName; // 0x40
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Bounds>* sceneBounds; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* hasProbeVolumes; // 0x50
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeReferenceVolumeProfile*>* sceneProfiles; // 0x58
		::System::Collections::Generic::Dictionary_2<::System::String*, ::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings>* sceneBakingSettings; // 0x60
		::System::Collections::Generic::List_1<::System::Object*>* bakingSets; // 0x68
		::System::String* m_LightingScenario; // 0x70
		::System::String* m_OtherScenario; // 0x78
		::System::Single m_ScenarioBlendingFactor; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::UnityEngine::Object* F571553D3DC7B1C7, ::System::String* EBAFFC444F2293E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA__CTOR_OFFSET))(this, F571553D3DC7B1C7, EBAFFC444F2293E5);
		}

		::System::Void SetParentObject(::UnityEngine::Object* EF161BAA3C9EB0E2, ::System::String* EBAFFC444F2293E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Object*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SETPARENTOBJECT_OFFSET))(this, EF161BAA3C9EB0E2, EBAFFC444F2293E5);
		}

		::System::Void UpdateBakingSets()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_UPDATEBAKINGSETS_OFFSET))(this);
		}

		::System::Void SyncBakingSetSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SYNCBAKINGSETSETTINGS_OFFSET))(this);
		}

		::System::Single get_scenarioBlendingFactor()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_SCENARIOBLENDINGFACTOR_OFFSET))(this);
		}

		::System::Void BlendLightingScenario(::System::String* A715E6DCA8B6AC95, ::System::Single A0BA27D3594A3A46)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BLENDLIGHTINGSCENARIO_OFFSET))(this, A715E6DCA8B6AC95, A0BA27D3594A3A46);
		}

		::System::Void InitializeBakingSet(::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet* EDED56E235519A4C, ::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_INITIALIZEBAKINGSET_OFFSET))(this, EDED56E235519A4C, E72BDBB74FF9E4A2);
		}

		::System::Void SetActiveScenario(::System::String* FC74ECEB407F991C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_SETACTIVESCENARIO_OFFSET))(this, FC74ECEB407F991C);
		}

		::System::Void OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void InitializeScenarios(::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet* EDED56E235519A4C)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_INITIALIZESCENARIOS_OFFSET))(this, EDED56E235519A4C);
		}

		::System::String* get_otherScenario()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_OTHERSCENARIO_OFFSET))(this);
		}

		static ::System::String* GetSceneGUID(::UnityEngine::SceneManagement::Scene E15E6FFE3340D730)
		{
			return ((::System::String*(*)(::UnityEngine::SceneManagement::Scene))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GETSCENEGUID_OFFSET))(E15E6FFE3340D730);
		}

		::System::Void OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet* CreateNewBakingSet(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::UnityEngine::Rendering::ProbeVolumeSceneData_BakingSet*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_CREATENEWBAKINGSET_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::String* get_lightingScenario()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_GET_LIGHTINGSCENARIO_OFFSET))(this);
		}
	};
}
