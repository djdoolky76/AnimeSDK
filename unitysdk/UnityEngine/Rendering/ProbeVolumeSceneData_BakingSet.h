#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/ProbeVolumeBakingProcessSettings.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine::Rendering { class ProbeReferenceVolumeProfile; }

#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET_CREATESCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0D440)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET_REMOVESCENARIO_OFFSET UNITYSDK_OFFSET(0x14D0D5A0)
#define UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET__CTOR_OFFSET UNITYSDK_OFFSET(0x14D0D310)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ProbeVolumeSceneData_BakingSet_TypeDefinitionIndex = 54562;

	class ProbeVolumeSceneData_BakingSet : public ::System::Object
	{
	public:
		::System::String* name; // 0x10
		::System::Collections::Generic::List_1<::System::String*>* sceneGUIDs; // 0x18
		::UnityEngine::Rendering::ProbeVolumeBakingProcessSettings settings; // 0x20
		::UnityEngine::Rendering::ProbeReferenceVolumeProfile* profile; // 0x50
		::System::Collections::Generic::List_1<::System::String*>* lightingScenarios; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET__CTOR_OFFSET))(this);
		}

		::System::String* CreateScenario(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET_CREATESCENARIO_OFFSET))(this, E72BDBB74FF9E4A2);
		}

		::System::Boolean RemoveScenario(::System::String* E72BDBB74FF9E4A2)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_PROBEVOLUMESCENEDATA_BAKINGSET_REMOVESCENARIO_OFFSET))(this, E72BDBB74FF9E4A2);
		}
	};
}
