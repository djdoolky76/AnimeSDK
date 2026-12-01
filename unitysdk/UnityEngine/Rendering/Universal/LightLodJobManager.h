#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Unity/Collections/NativeList_1.h"
#include "unitysdk/Unity/Jobs/JobHandle.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DelayChangeLight.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLODChange.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLodJobData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/LightLodJobManager_CalculateNapLodJob.h"
#include "unitysdk/UnityEngine/Rendering/Universal/UniversalAdditionalLightData_LightLodConfigData.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CEEDGMDDMHH;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace Unity::Collections { template <typename T> class ManagedBlockQueue_1; }
namespace UnityEngine { class Light; }
namespace UnityEngine::Rendering::Universal { class UniversalAdditionalLightData; }

#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ADDJOBDATA_OFFSET UNITYSDK_OFFSET(0x1E750890)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ADDPERFRAMEUPDATELIGHT_OFFSET UNITYSDK_OFFSET(0x1E751430)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_BEGINJOB_OFFSET UNITYSDK_OFFSET(0x1E7531F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_BUILDCANDIDATELIGHTINDICES_OFFSET UNITYSDK_OFFSET(0x1E7528E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_CLEARNULLDATA_OFFSET UNITYSDK_OFFSET(0x1E7514C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_COMPLETEPENDINGJOB_OFFSET UNITYSDK_OFFSET(0x1E74F770)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYADDLIGHTLODCHANGE_OFFSET UNITYSDK_OFFSET(0x1E7503F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYADD_OFFSET UNITYSDK_OFFSET(0x1E750300)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYREMOVE_OFFSET UNITYSDK_OFFSET(0x1E750370)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DISPATCHJOB_OFFSET UNITYSDK_OFFSET(0x1E752BB0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DISPOSE_OFFSET UNITYSDK_OFFSET(0x1E74FD50)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ENDJOB_OFFSET UNITYSDK_OFFSET(0x1E753310)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_FINISHMAINTHREADWORK_OFFSET UNITYSDK_OFFSET(0x1E7522F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_FLUSHDATACHANGE_OFFSET UNITYSDK_OFFSET(0x1E7530B0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GETLIGHT_OFFSET UNITYSDK_OFFSET(0x1E7517D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GETSELFPOSITION_OFFSET UNITYSDK_OFFSET(0x1E751870)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GET_INS_OFFSET UNITYSDK_OFFSET(0x1E74F280)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_INVALIDATECONFIG_OFFSET UNITYSDK_OFFSET(0x1E751A70)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISLIGHTDATAVALIDTHEADSAFE_OFFSET UNITYSDK_OFFSET(0x1E751650)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISREGISTEREDLIGHT_OFFSET UNITYSDK_OFFSET(0x1E751B30)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISTRANSITIONFADE_OFFSET UNITYSDK_OFFSET(0x1E751AC0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_NEEDSPERFRAMEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E751330)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ONCREATE_OFFSET UNITYSDK_OFFSET(0x1E74F3D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ONRENDERPIPELINERESET_OFFSET UNITYSDK_OFFSET(0x1E74F710)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REBUILDPERFRAMEUPDATELIGHTINDICES_OFFSET UNITYSDK_OFFSET(0x1E752760)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REFRESH_OFFSET UNITYSDK_OFFSET(0x1E7504C0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEJOBDATAAT_OFFSET UNITYSDK_OFFSET(0x1E750F20)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEJOBDATA_OFFSET UNITYSDK_OFFSET(0x1E750D80)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEPERFRAMEUPDATELIGHT_OFFSET UNITYSDK_OFFSET(0x1E751510)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REPLAYPENDINGFORCEREQUESTS_OFFSET UNITYSDK_OFFSET(0x1E751F10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REQUESTFORCEUPDATE_OFFSET UNITYSDK_OFFSET(0x1E751D10)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_SETSNAPSHOT_OFFSET UNITYSDK_OFFSET(0x1E74F890)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_TRYGETEXISTING_OFFSET UNITYSDK_OFFSET(0x1E74F690)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_UPDATECONFIGDATA_OFFSET UNITYSDK_OFFSET(0x1E7518F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x1E7534E0)
#define UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x1E74F3C0)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int LightLodJobManager_TypeDefinitionIndex = 27239;

	class LightLodJobManager : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::Universal::LightLodJobManager** StaticGet__instance()
		{
			return (::UnityEngine::Rendering::Universal::LightLodJobManager**)Il2CppClass::FromTypeDefinitionIndex(LightLodJobManager_TypeDefinitionIndex)->GetStaticField(0x24CE0);
		}
		static ::System::Boolean* StaticGet__needMainThreadFlush()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LightLodJobManager_TypeDefinitionIndex)->GetStaticField(0x6150);
		}
		static ::System::Boolean* StaticGet_enableUpdateLightLodJob()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(LightLodJobManager_TypeDefinitionIndex)->GetStaticField(0x6151);
		}
		static ::UnityEngine::Rendering::Universal::LightLodJobData* StaticGet_dummy()
		{
			return (::UnityEngine::Rendering::Universal::LightLodJobData*)Il2CppClass::FromTypeDefinitionIndex(LightLodJobManager_TypeDefinitionIndex)->GetStaticField(0x6154);
		}
		::CEEDGMDDMHH* _transformSnapshot; // 0x10
		::System::Collections::Generic::List_1<::System::Int32>* _registrationIds; // 0x18
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*>* _lightData; // 0x20
		::UnityEngine::Rendering::Universal::UniversalAdditionalLightData_LightLodConfigData configData; // 0x28
		::System::Collections::Generic::Dictionary_2<::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*, ::System::Int32>* _entityIndexMap; // 0x50
		::System::Collections::Generic::List_1<::System::Object*>* _pendingForceRequests; // 0x58
		::Unity::Collections::ManagedBlockQueue_1<::UnityEngine::Rendering::Universal::LightLODChange>* _lightLODChangeQueue; // 0x60
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::Universal::DelayChangeLight>* _delayChangeLights; // 0x68
		::System::Collections::Generic::List_1<::System::Int32>* _perFrameUpdateLightIndices; // 0x70
		::UnityEngine::Rendering::Universal::LightLodJobManager_CalculateNapLodJob _calculateNapLodJob; // 0x78
		::System::Int32 _lodUpdateStartIndex; // 0x98
		::System::Int32 frameCount; // 0x9C
		::System::Boolean _isInit; // 0xA0
		::System::Boolean _perFrameUpdateNeedsRebuild; // 0xA1
		::System::Boolean _jobInFlight; // 0xA2
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 triggerPosition; // 0xA4
		::Unity::Jobs::JobHandle _jobHandle; // 0xB0
		::System::Int32 _nextRegistrationId; // 0xC0
		::System::Boolean isApplicationPlaying; // 0xC4
		::System::Boolean _needRefreshNull; // 0xC5
		::System::Boolean _needRefresh; // 0xC6
		::System::Boolean _hasValidConfigData; // 0xC7
		::Unity::Collections::NativeList_1<::System::Int32> _candidateLightIndices; // 0xC8
		::System::Byte _padding1[0x8];
		::Unity::Collections::NativeList_1<::UnityEngine::Rendering::Universal::LightLodJobData> _lightJobData; // 0xD8

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::LightLodJobManager* get_Ins()
		{
			return ((::UnityEngine::Rendering::Universal::LightLodJobManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GET_INS_OFFSET))();
		}

		static ::UnityEngine::Rendering::Universal::LightLodJobManager* TryGetExisting()
		{
			return ((::UnityEngine::Rendering::Universal::LightLodJobManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_TRYGETEXISTING_OFFSET))();
		}

		::System::Void OnRenderPipelineReset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ONRENDERPIPELINERESET_OFFSET))(this);
		}

		::System::Void SetSnapshot(::CEEDGMDDMHH* transformSnapshot)
		{
			return ((::System::Void(*)(::PVOID, ::CEEDGMDDMHH*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_SETSNAPSHOT_OFFSET))(this, transformSnapshot);
		}

		::System::Void OnCreate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ONCREATE_OFFSET))(this);
		}

		::System::Void Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DISPOSE_OFFSET))(this);
		}

		::System::Void DelayAdd(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYADD_OFFSET))(this, lightData);
		}

		::System::Void DelayRemove(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYREMOVE_OFFSET))(this, lightData);
		}

		::System::Void DelayAddLightLODChange(::UnityEngine::Rendering::Universal::LightLODChange lodChange)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::LightLODChange))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DELAYADDLIGHTLODCHANGE_OFFSET))(this, lodChange);
		}

		::System::Void Refresh()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REFRESH_OFFSET))(this);
		}

		::System::Void AddJobData(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ADDJOBDATA_OFFSET))(this, lightData);
		}

		::System::Void ClearNullData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_CLEARNULLDATA_OFFSET))(this);
		}

		::System::Void RemoveJobData(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEJOBDATA_OFFSET))(this, lightData);
		}

		::System::Void RemoveJobDataAt(::System::Int32 lightIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEJOBDATAAT_OFFSET))(this, lightIndex);
		}

		::System::Boolean IsLightDataValidTheadSafe(::System::Int32 index)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISLIGHTDATAVALIDTHEADSAFE_OFFSET))(this, index);
		}

		::UnityEngine::Light* GetLight(::System::Int32 index)
		{
			return ((::UnityEngine::Light*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GETLIGHT_OFFSET))(this, index);
		}

		::UnityEngine::Vector3 GetSelfPosition(::System::Int32 transformId)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_GETSELFPOSITION_OFFSET))(this, transformId);
		}

		::System::Void UpdateConfigData(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData_LightLodConfigData& data)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData_LightLodConfigData&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_UPDATECONFIGDATA_OFFSET))(this, data);
		}

		::System::Void InvalidateConfig()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_INVALIDATECONFIG_OFFSET))(this);
		}

		static ::System::Boolean IsTransitionFade(::System::Single fade)
		{
			return ((::System::Boolean(*)(::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISTRANSITIONFADE_OFFSET))(fade);
		}

		static ::System::Boolean NeedsPerFrameUpdate(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_NEEDSPERFRAMEUPDATE_OFFSET))(lightData);
		}

		::System::Boolean IsRegisteredLight(::System::Int32 lightIndex)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ISREGISTEREDLIGHT_OFFSET))(this, lightIndex);
		}

		::System::Void AddPerFrameUpdateLight(::System::Int32 lightIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ADDPERFRAMEUPDATELIGHT_OFFSET))(this, lightIndex);
		}

		::System::Void RemovePerFrameUpdateLight(::System::Int32 lightIndex)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REMOVEPERFRAMEUPDATELIGHT_OFFSET))(this, lightIndex);
		}

		::System::Void RequestForceUpdate(::UnityEngine::Rendering::Universal::UniversalAdditionalLightData* lightData)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::Universal::UniversalAdditionalLightData*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REQUESTFORCEUPDATE_OFFSET))(this, lightData);
		}

		::System::Void ReplayPendingForceRequests()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REPLAYPENDINGFORCEREQUESTS_OFFSET))(this);
		}

		::System::Void CompletePendingJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_COMPLETEPENDINGJOB_OFFSET))(this);
		}

		::System::Void RebuildPerFrameUpdateLightIndices()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_REBUILDPERFRAMEUPDATELIGHTINDICES_OFFSET))(this);
		}

		::System::Void BuildCandidateLightIndices(::System::Int32 count, ::System::Int32 rollingCount)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_BUILDCANDIDATELIGHTINDICES_OFFSET))(this, count, rollingCount);
		}

		::System::Void DispatchJob(::Unity::Jobs::JobHandle jobHandle)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_DISPATCHJOB_OFFSET))(this, jobHandle);
		}

		::System::Void FlushDataChange()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_FLUSHDATACHANGE_OFFSET))(this);
		}

		::System::Void BeginJob(::Unity::Jobs::JobHandle dependency)
		{
			return ((::System::Void(*)(::PVOID, ::Unity::Jobs::JobHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_BEGINJOB_OFFSET))(this, dependency);
		}

		::System::Void EndJob()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_ENDJOB_OFFSET))(this);
		}

		::System::Void FinishMainThreadWork()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_LIGHTLODJOBMANAGER_FINISHMAINTHREADWORK_OFFSET))(this);
		}
	};
}
