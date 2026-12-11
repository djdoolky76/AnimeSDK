#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class TextAsset; }
namespace UnityEngine::Rendering { class ProbeVolumeAsset; }

#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x14C878E0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_INITIALIZE_OFFSET UNITYSDK_OFFSET(0x14C87600)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_ONDISABLE_OFFSET UNITYSDK_OFFSET(0x14C86580)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_ONENABLE_OFFSET UNITYSDK_OFFSET(0x14C87950)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_QUEUEASSETLOADING_OFFSET UNITYSDK_OFFSET(0x14C85B50)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_QUEUEASSETREMOVAL_OFFSET UNITYSDK_OFFSET(0x14C85EC0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_REMOVESCENARIO_OFFSET UNITYSDK_OFFSET(0x14C86770)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RENAMESCENARIO_OFFSET UNITYSDK_OFFSET(0x14C877B0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVECELLS_OFFSET UNITYSDK_OFFSET(0x14C866C0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVEPERSCENARIOCELLDATA_OFFSET UNITYSDK_OFFSET(0x14C85CD0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVESHAREDCELLDATA_OFFSET UNITYSDK_OFFSET(0x14C859D0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14C862B0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET UNITYSDK_OFFSET(0x14C860D0)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UPDATEACTIVESCENARIO_OFFSET UNITYSDK_OFFSET(0x14C85A70)
#define UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x14C86480)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumePerSceneData_TypeDefinitionIndex = 54168;

	class ProbeVolumePerSceneData : public ::UnityEngine::MonoBehaviour
	{
	public:
		::UnityEngine::Rendering::ProbeVolumeAsset* asset; // 0x20
		::UnityEngine::TextAsset* cellSharedDataAsset; // 0x28
		::UnityEngine::TextAsset* cellSupportDataAsset; // 0x30
		::System::Collections::Generic::List_1<::System::Object*>* serializedScenarios; // 0x38
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* scenarios; // 0x40
		::System::Boolean assetLoaded; // 0x48
		::System::Byte _padding0[0x7];
		::System::String* activeScenario; // 0x50
		::System::String* otherScenario; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA__CTOR_OFFSET))(this);
		}

		::System::Boolean ResolveSharedCellData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVESHAREDCELLDATA_OFFSET))(this);
		}

		::System::Void UpdateActiveScenario(::System::String* F5CE33052FFFE355, ::System::String* A715E6DCA8B6AC95)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UPDATEACTIVESCENARIO_OFFSET))(this, F5CE33052FFFE355, A715E6DCA8B6AC95);
		}

		::System::Void QueueAssetRemoval()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_QUEUEASSETREMOVAL_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONBEFORESERIALIZE_OFFSET))(this);
		}

		::System::Void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_UNITYENGINE_ISERIALIZATIONCALLBACKRECEIVER_ONAFTERDESERIALIZE_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_ONDISABLE_OFFSET))(this);
		}

		::System::Boolean ResolveCells()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVECELLS_OFFSET))(this);
		}

		::System::Void RemoveScenario(::System::String* FC74ECEB407F991C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_REMOVESCENARIO_OFFSET))(this, FC74ECEB407F991C);
		}

		::System::Void QueueAssetLoading()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_QUEUEASSETLOADING_OFFSET))(this);
		}

		::System::Void Initialize()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_INITIALIZE_OFFSET))(this);
		}

		::System::Boolean ResolvePerScenarioCellData()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RESOLVEPERSCENARIOCELLDATA_OFFSET))(this);
		}

		::System::Void RenameScenario(::System::String* FC74ECEB407F991C, ::System::String* E2942BE894ED5B6A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_RENAMESCENARIO_OFFSET))(this, FC74ECEB407F991C, E2942BE894ED5B6A);
		}

		::System::Void Clear()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_CLEAR_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMEPERSCENEDATA_ONENABLE_OFFSET))(this);
		}
	};
}
