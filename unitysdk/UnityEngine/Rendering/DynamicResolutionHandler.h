#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResScalePolicyType.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResScalerSlot.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResUpscaleFilter.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResolutionHandler_UpsamplerScheduleType.h"
#include "unitysdk/UnityEngine/Rendering/DynamicResolutionType.h"
#include "unitysdk/UnityEngine/Rendering/GlobalDynamicResolutionSettings.h"
#include "unitysdk/UnityEngine/Vector2Int.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/UnityEngine/Vector2.h"

namespace System { class Action; }
namespace System { class WeakReference; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class PerformDynamicRes; }

#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_APPLYSCALESONSIZE_1_OFFSET UNITYSDK_OFFSET(0x14CB6100)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_APPLYSCALESONSIZE_OFFSET UNITYSDK_OFFSET(0x14CB3510)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CALCULATEMIPBIAS_OFFSET UNITYSDK_OFFSET(0x14CB7030)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CLEARSELECTEDCAMERA_OFFSET UNITYSDK_OFFSET(0x14CB6B90)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DEFAULTDYNAMICRESMETHOD_OFFSET UNITYSDK_OFFSET(0x14CB6660)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DYNAMICRESOLUTIONENABLED_OFFSET UNITYSDK_OFFSET(0x14CB5F80)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FLUSHSCALABLEBUFFERMANAGERSTATE_OFFSET UNITYSDK_OFFSET(0x14CB5E60)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FORCESOFTWAREFALLBACK_OFFSET UNITYSDK_OFFSET(0x14CB59D0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETCURRENTSCALE_OFFSET UNITYSDK_OFFSET(0x14CB6CF0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLASTSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x14CB6C60)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLOWRESMULTIPLIER_OFFSET UNITYSDK_OFFSET(0x14CB6C00)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETORCREATEDRSINSTANCEHANDLER_OFFSET UNITYSDK_OFFSET(0x14CB6690)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETRESOLVEDSCALE_OFFSET UNITYSDK_OFFSET(0x14CB61E0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETSCALEDSIZE_OFFSET UNITYSDK_OFFSET(0x14CB6020)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FILTER_OFFSET UNITYSDK_OFFSET(0x14CB6C70)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FINALVIEWPORT_OFFSET UNITYSDK_OFFSET(0x14CB6650)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14CB6CC0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_RUNUPSCALERFILTERONFULLRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14CB59F0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_UPSAMPLERSCHEDULE_OFFSET UNITYSDK_OFFSET(0x14CB59E0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_HARDWAREDYNAMICRESISENABLED_OFFSET UNITYSDK_OFFSET(0x14CB2F20)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_PROCESSSETTINGS_OFFSET UNITYSDK_OFFSET(0x14CB5C70)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_REQUESTSHARDWAREDYNAMICRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14CB3C80)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_RESET_OFFSET UNITYSDK_OFFSET(0x14CB6B40)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETACTIVEDYNAMICSCALERSLOT_OFFSET UNITYSDK_OFFSET(0x14CB6BD0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETCURRENTCAMERAREQUEST_OFFSET UNITYSDK_OFFSET(0x14CB6D10)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETDYNAMICRESSCALER_OFFSET UNITYSDK_OFFSET(0x14CB6D20)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETSYSTEMDYNAMICRESSCALER_OFFSET UNITYSDK_OFFSET(0x14CB5FB0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETUPSCALEFILTER_OFFSET UNITYSDK_OFFSET(0x14CB6490)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FILTER_OFFSET UNITYSDK_OFFSET(0x14CB6670)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FINALVIEWPORT_OFFSET UNITYSDK_OFFSET(0x14CB7080)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_RUNUPSCALERFILTERONFULLRESOLUTION_OFFSET UNITYSDK_OFFSET(0x14CB6680)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_UPSAMPLERSCHEDULE_OFFSET UNITYSDK_OFFSET(0x14CB61D0)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SOFTWAREDYNAMICRESISENABLED_OFFSET UNITYSDK_OFFSET(0x14CB6C80)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATEANDUSECAMERA_OFFSET UNITYSDK_OFFSET(0x14CB6D90)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATE_OFFSET UNITYSDK_OFFSET(0x14CB5A00)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CB6250)
#define UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB63F0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int DynamicResolutionHandler_TypeDefinitionIndex = 54338;

	class DynamicResolutionHandler : public ::System::Object
	{
	public:
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::DynamicResolutionHandler*>** StaticGet_s_CameraInstances()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::DynamicResolutionHandler*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0x28478, 2);
		}
		static ::Il2CppArray<::System::Object*>** StaticGet_s_ScalerContainers()
		{
			return (::Il2CppArray<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0x28480, 2);
		}
		static ::UnityEngine::Rendering::DynamicResolutionHandler** StaticGet_s_DefaultInstance()
		{
			return (::UnityEngine::Rendering::DynamicResolutionHandler**)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0x28488, 2);
		}
		static ::UnityEngine::Rendering::DynamicResolutionHandler** StaticGet_s_ActiveInstance()
		{
			return (::UnityEngine::Rendering::DynamicResolutionHandler**)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0x28490, 2);
		}
		static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::DynamicResUpscaleFilter>** StaticGet_s_CameraUpscaleFilters()
		{
			return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::UnityEngine::Rendering::DynamicResUpscaleFilter>**)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0x28498, 2);
		}
		static ::System::Boolean* StaticGet_s_ActiveInstanceDirty()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0xAA74, 1);
		}
		static ::System::Boolean* StaticGet_s_GlobalHwUpresActive()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0xAA75, 1);
		}
		static ::UnityEngine::Rendering::DynamicResScalerSlot* StaticGet_s_ActiveScalerSlot()
		{
			return (::UnityEngine::Rendering::DynamicResScalerSlot*)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0xAA78, 1);
		}
		static ::System::Single* StaticGet_s_GlobalHwFraction()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0xAA7C, 1);
		}
		static ::System::Int32* StaticGet_s_ActiveCameraId()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(DynamicResolutionHandler_TypeDefinitionIndex)->GetStaticField(0xAA80, 1);
		}
		// static const ::System::Int32 CameraDictionaryMaxcCapacity = 0x20; // 0x0
		::System::WeakReference* m_OwnerCameraWeakRef; // 0x10
		::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType m_UpsamplerSchedule; // 0x18
		::System::Single m_CurrentFraction; // 0x1C
		::System::Single m_PrevFraction; // 0x20
		::System::Single m_MinScreenFraction; // 0x24
		::UnityEngine::Vector2Int m_LastScaledSize; // 0x28
		::UnityEngine::Vector2Int _finalViewport_k__BackingField; // 0x30
		::UnityEngine::Rendering::GlobalDynamicResolutionSettings m_CachedSettings; // 0x38
		::System::Single m_PrevHWScaleWidth; // 0x6C
		::UnityEngine::Rendering::DynamicResUpscaleFilter _filter_k__BackingField; // 0x70
		::System::Boolean m_Enabled; // 0x71
		::System::Boolean m_ForcingRes; // 0x72
		::System::Boolean m_CurrentCameraRequest; // 0x73
		::System::Single m_MaxScreenFraction; // 0x74
		::System::Single m_PrevHWScaleHeight; // 0x78
		::System::Boolean m_ForceSoftwareFallback; // 0x7C
		::System::Boolean m_RunUpscalerFilterOnFullResolution; // 0x7D
		::UnityEngine::Rendering::DynamicResolutionType type; // 0x7E
		::System::Boolean m_UseMipBias; // 0x7F
		::UnityEngine::Vector2Int cachedOriginalSize; // 0x80

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER__CTOR_OFFSET))(this);
		}

		::System::Void ForceSoftwareFallback()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FORCESOFTWAREFALLBACK_OFFSET))(this);
		}

		::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType get_upsamplerSchedule()
		{
			return ((::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_UPSAMPLERSCHEDULE_OFFSET))(this);
		}

		::System::Boolean get_runUpscalerFilterOnFullResolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_RUNUPSCALERFILTERONFULLRESOLUTION_OFFSET))(this);
		}

		::System::Void Update(::UnityEngine::Rendering::GlobalDynamicResolutionSettings A2EE92131F221271, ::System::Action* EDB82B8F6554A196)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATE_OFFSET))(this, A2EE92131F221271, EDB82B8F6554A196);
		}

		::UnityEngine::Vector2Int ApplyScalesOnSize(::UnityEngine::Vector2Int F0C4195D45FF4AC5, ::UnityEngine::Vector2 E5BBA18EB8BAF2F1)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_APPLYSCALESONSIZE_OFFSET))(this, F0C4195D45FF4AC5, E5BBA18EB8BAF2F1);
		}

		::System::Boolean DynamicResolutionEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DYNAMICRESOLUTIONENABLED_OFFSET))(this);
		}

		::System::Boolean FlushScalableBufferManagerState()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_FLUSHSCALABLEBUFFERMANAGERSTATE_OFFSET))(this);
		}

		::System::Void ProcessSettings(::UnityEngine::Rendering::GlobalDynamicResolutionSettings A2EE92131F221271)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::GlobalDynamicResolutionSettings))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_PROCESSSETTINGS_OFFSET))(this, A2EE92131F221271);
		}

		static ::System::Void SetSystemDynamicResScaler(::UnityEngine::Rendering::PerformDynamicRes* E4F5D85C1BA370F5, ::UnityEngine::Rendering::DynamicResScalePolicyType F27FBD0E651530BB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::PerformDynamicRes*, ::UnityEngine::Rendering::DynamicResScalePolicyType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETSYSTEMDYNAMICRESSCALER_OFFSET))(E4F5D85C1BA370F5, F27FBD0E651530BB);
		}

		::UnityEngine::Vector2Int GetScaledSize(::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETSCALEDSIZE_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Void set_upsamplerSchedule(::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DynamicResolutionHandler_UpsamplerScheduleType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_UPSAMPLERSCHEDULE_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector2 GetResolvedScale()
		{
			return ((::UnityEngine::Vector2(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETRESOLVEDSCALE_OFFSET))(this);
		}

		static ::System::Void SetUpscaleFilter(::UnityEngine::Camera* F5E5245F24835D14, ::UnityEngine::Rendering::DynamicResUpscaleFilter A9381041F1373AA2)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::UnityEngine::Rendering::DynamicResUpscaleFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETUPSCALEFILTER_OFFSET))(F5E5245F24835D14, A9381041F1373AA2);
		}

		::UnityEngine::Vector2Int get_finalViewport()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FINALVIEWPORT_OFFSET))(this);
		}

		static ::System::Single DefaultDynamicResMethod()
		{
			return ((::System::Single(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_DEFAULTDYNAMICRESMETHOD_OFFSET))();
		}

		::System::Boolean RequestsHardwareDynamicResolution()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_REQUESTSHARDWAREDYNAMICRESOLUTION_OFFSET))(this);
		}

		::System::Void set_filter(::UnityEngine::Rendering::DynamicResUpscaleFilter E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::DynamicResUpscaleFilter))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_runUpscalerFilterOnFullResolution(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_RUNUPSCALERFILTERONFULLRESOLUTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::DynamicResolutionHandler* GetOrCreateDrsInstanceHandler(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::UnityEngine::Rendering::DynamicResolutionHandler*(*)(::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETORCREATEDRSINSTANCEHANDLER_OFFSET))(F5E5245F24835D14);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_RESET_OFFSET))(this);
		}

		static ::System::Void ClearSelectedCamera()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CLEARSELECTEDCAMERA_OFFSET))();
		}

		static ::System::Void SetActiveDynamicScalerSlot(::UnityEngine::Rendering::DynamicResScalerSlot B21E2FD5853694ED)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::DynamicResScalerSlot))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETACTIVEDYNAMICSCALERSLOT_OFFSET))(B21E2FD5853694ED);
		}

		::System::Single GetLowResMultiplier(::System::Single A92E408FDBC037A0)
		{
			return ((::System::Single(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLOWRESMULTIPLIER_OFFSET))(this, A92E408FDBC037A0);
		}

		::UnityEngine::Vector2Int GetLastScaledSize()
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETLASTSCALEDSIZE_OFFSET))(this);
		}

		::UnityEngine::Rendering::DynamicResUpscaleFilter get_filter()
		{
			return ((::UnityEngine::Rendering::DynamicResUpscaleFilter(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_FILTER_OFFSET))(this);
		}

		::System::Boolean SoftwareDynamicResIsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SOFTWAREDYNAMICRESISENABLED_OFFSET))(this);
		}

		::System::Boolean HardwareDynamicResIsEnabled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_HARDWAREDYNAMICRESISENABLED_OFFSET))(this);
		}

		static ::UnityEngine::Rendering::DynamicResolutionHandler* get_instance()
		{
			return ((::UnityEngine::Rendering::DynamicResolutionHandler*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GET_INSTANCE_OFFSET))();
		}

		::System::Single GetCurrentScale()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_GETCURRENTSCALE_OFFSET))(this);
		}

		::System::Void SetCurrentCameraRequest(::System::Boolean BC15C2976BD0B2D1)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETCURRENTCAMERAREQUEST_OFFSET))(this, BC15C2976BD0B2D1);
		}

		static ::System::Void SetDynamicResScaler(::UnityEngine::Rendering::PerformDynamicRes* E4F5D85C1BA370F5, ::UnityEngine::Rendering::DynamicResScalePolicyType F27FBD0E651530BB)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::PerformDynamicRes*, ::UnityEngine::Rendering::DynamicResScalePolicyType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SETDYNAMICRESSCALER_OFFSET))(E4F5D85C1BA370F5, F27FBD0E651530BB);
		}

		static ::System::Void UpdateAndUseCamera(::UnityEngine::Camera* F5E5245F24835D14, ::System::Nullable_1<::UnityEngine::Rendering::GlobalDynamicResolutionSettings> A2EE92131F221271, ::System::Action* EDB82B8F6554A196)
		{
			return ((::System::Void(*)(::UnityEngine::Camera*, ::System::Nullable_1<::UnityEngine::Rendering::GlobalDynamicResolutionSettings>, ::System::Action*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_UPDATEANDUSECAMERA_OFFSET))(F5E5245F24835D14, A2EE92131F221271, EDB82B8F6554A196);
		}

		::UnityEngine::Vector2Int ApplyScalesOnSize_1(::UnityEngine::Vector2Int F0C4195D45FF4AC5)
		{
			return ((::UnityEngine::Vector2Int(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_APPLYSCALESONSIZE_1_OFFSET))(this, F0C4195D45FF4AC5);
		}

		::System::Single CalculateMipBias(::UnityEngine::Vector2Int BAF5AD66B9E07814, ::UnityEngine::Vector2Int ADDEE2042875854E, ::System::Boolean E258A02184C706B2)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector2Int, ::UnityEngine::Vector2Int, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_CALCULATEMIPBIAS_OFFSET))(this, BAF5AD66B9E07814, ADDEE2042875854E, E258A02184C706B2);
		}

		::System::Void set_finalViewport(::UnityEngine::Vector2Int E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector2Int))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_DYNAMICRESOLUTIONHANDLER_SET_FINALVIEWPORT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
