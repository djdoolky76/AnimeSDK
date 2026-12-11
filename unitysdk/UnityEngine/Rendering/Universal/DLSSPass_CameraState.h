#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_DlssViewData.h"
#include "unitysdk/UnityEngine/Rendering/Universal/DLSSPass_ViewResources.h"

namespace System { template <typename T> class WeakReference_1; }
namespace UnityEngine { class Camera; }
namespace UnityEngine::Rendering { class CommandBuffer; }
namespace UnityEngine::Rendering { class PerformDynamicRes; }
namespace UnityEngine::Rendering::Universal { class DLSSPass_ViewState; }

#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_CLEANUP_OFFSET UNITYSDK_OFFSET(0x14D727F0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_CLEARAUTOMATICSETTINGS_OFFSET UNITYSDK_OFFSET(0x14D73090)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_CURRENTVIEWSTATE_OFFSET UNITYSDK_OFFSET(0x14D74850)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_LASTFRAMEID_OFFSET UNITYSDK_OFFSET(0x14D74870)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_SCALEDELEGATE_OFFSET UNITYSDK_OFFSET(0x14D74840)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_INIT_OFFSET UNITYSDK_OFFSET(0x14D73750)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_ISALIVE_OFFSET UNITYSDK_OFFSET(0x14D73710)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SCALEFN_OFFSET UNITYSDK_OFFSET(0x14D74900)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SET_LASTFRAMEID_OFFSET UNITYSDK_OFFSET(0x14D74860)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_OFFSET UNITYSDK_OFFSET(0x14D72BA0)
#define UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14D74880)

namespace UnityEngine::Rendering::Universal
{
	inline static constexpr unsigned int DLSSPass_CameraState_TypeDefinitionIndex = 47493;

	class DLSSPass_CameraState : public ::System::Object
	{
	public:
		::UnityEngine::Rendering::PerformDynamicRes* m_ScaleDelegate; // 0x10
		::UnityEngine::Rendering::Universal::DLSSPass_ViewState* m_ViewState; // 0x18
		::System::WeakReference_1<::UnityEngine::Camera*>* m_CamReference; // 0x20
		::System::UInt64 _LastFrameId_k__BackingField; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE__CTOR_OFFSET))(this);
		}

		::UnityEngine::Rendering::PerformDynamicRes* get_ScaleDelegate()
		{
			return ((::UnityEngine::Rendering::PerformDynamicRes*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_SCALEDELEGATE_OFFSET))(this);
		}

		::UnityEngine::Rendering::Universal::DLSSPass_ViewState* get_CurrentViewState()
		{
			return ((::UnityEngine::Rendering::Universal::DLSSPass_ViewState*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_CURRENTVIEWSTATE_OFFSET))(this);
		}

		::System::Void set_LastFrameId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SET_LASTFRAMEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LastFrameId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_GET_LASTFRAMEID_OFFSET))(this);
		}

		::System::Void Init(::UnityEngine::Camera* F5E5245F24835D14)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Camera*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_INIT_OFFSET))(this, F5E5245F24835D14);
		}

		::System::Boolean IsAlive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_ISALIVE_OFFSET))(this);
		}

		::System::Void ClearAutomaticSettings()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_CLEARAUTOMATICSETTINGS_OFFSET))(this);
		}

		::System::Single ScaleFn()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SCALEFN_OFFSET))(this);
		}

		::System::Boolean SubmitCommands(::System::Single B04C811CB7AE00AB, ::UnityEngine::Rendering::Universal::DLSSPass_DlssViewData& E7C97AC2AC572D0F, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources& FB252E9156F85CAC, ::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Single, ::UnityEngine::Rendering::Universal::DLSSPass_DlssViewData&, ::UnityEngine::Rendering::Universal::DLSSPass_ViewResources&, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_SUBMITCOMMANDS_OFFSET))(this, B04C811CB7AE00AB, E7C97AC2AC572D0F, FB252E9156F85CAC, ECBBC9A2DDF7A7AB);
		}

		::System::Void Cleanup(::UnityEngine::Rendering::CommandBuffer* ECBBC9A2DDF7A7AB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_DLSSPASS_CAMERASTATE_CLEANUP_OFFSET))(this, ECBBC9A2DDF7A7AB);
		}
	};
}
