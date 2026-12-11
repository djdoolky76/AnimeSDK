#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Cinemachine/PostFX/CinemachineVolumeSettings_FocusTrackingMode.h"
#include "unitysdk/Cinemachine/CinemachineCore_Stage.h"
#include "unitysdk/Cinemachine/CinemachineExtension.h"
#include "unitysdk/Cinemachine/CameraState.h"

namespace Cinemachine { class CinemachineBrain; }
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace UnityEngine::Rendering { class Volume; }
namespace UnityEngine::Rendering { class VolumeProfile; }

#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_APPLYPOSTFX_OFFSET UNITYSDK_OFFSET(0xD85F450)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_GETDYNAMICBRAINVOLUMES_OFFSET UNITYSDK_OFFSET(0xD85EDC0)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0xD85E880)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_INITIALIZEMODULE_OFFSET UNITYSDK_OFFSET(0xD85E060)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_INVALIDATECACHEDPROFILE_OFFSET UNITYSDK_OFFSET(0xD85ED10)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONCAMERACUT_OFFSET UNITYSDK_OFFSET(0xD85E2F0)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONDESTROY_OFFSET UNITYSDK_OFFSET(0xD85F420)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONENABLE_OFFSET UNITYSDK_OFFSET(0xD85FA00)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_POSTPIPELINESTAGECALLBACK_OFFSET UNITYSDK_OFFSET(0xD85E300)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD85E240)
#define CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS__CTOR_OFFSET UNITYSDK_OFFSET(0xD85FB50)

namespace Cinemachine::PostFX
{
	inline static constexpr unsigned int CinemachineVolumeSettings_TypeDefinitionIndex = 57003;

	class CinemachineVolumeSettings : public ::Cinemachine::CinemachineExtension
	{
	public:
		static ::System::String** StaticGet_sVolumeOwnerName()
		{
			return (::System::String**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVolumeSettings_TypeDefinitionIndex)->GetStaticField(0x21370, 2);
		}
		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>** StaticGet_sVolumes()
		{
			return (::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>**)Il2CppClass::FromTypeDefinitionIndex(CinemachineVolumeSettings_TypeDefinitionIndex)->GetStaticField(0x21378, 2);
		}
		static ::System::Single* StaticGet_s_VolumePriority()
		{
			return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(CinemachineVolumeSettings_TypeDefinitionIndex)->GetStaticField(0x9B5C, 1);
		}
		::System::Boolean m_FocusTracksTarget; // 0x30
		::System::Byte _padding0[0x3];
		::Cinemachine::PostFX::CinemachineVolumeSettings_FocusTrackingMode m_FocusTracking; // 0x34
		::UnityEngine::Transform* m_FocusTarget; // 0x38
		::System::Single m_FocusOffset; // 0x40
		::System::Byte _padding1[0x4];
		::UnityEngine::Rendering::VolumeProfile* m_Profile; // 0x48

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS__CTOR_OFFSET))(this);
		}

		static ::System::Void InitializeModule()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_INITIALIZEMODULE_OFFSET))();
		}

		static ::System::Void OnCameraCut(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D)
		{
			return ((::System::Void(*)(::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONCAMERACUT_OFFSET))(BD1FB19EC76ABC7D);
		}

		::System::Void PostPipelineStageCallback(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671, ::Cinemachine::CinemachineCore_Stage B419F9428D2BF167, ::Cinemachine::CameraState& E4A1E691C4AF0F81, ::System::Single E137857F053F828C)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*, ::Cinemachine::CinemachineCore_Stage, ::Cinemachine::CameraState&, ::System::Single))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_POSTPIPELINESTAGECALLBACK_OFFSET))(this, A563857400C60671, B419F9428D2BF167, E4A1E691C4AF0F81, E137857F053F828C);
		}

		::System::Void InvalidateCachedProfile()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_INVALIDATECACHEDPROFILE_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>* GetDynamicBrainVolumes(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D, ::System::Int32 A0765F10A5F335B3)
		{
			return ((::System::Collections::Generic::List_1<::UnityEngine::Rendering::Volume*>*(*)(::Cinemachine::CinemachineBrain*, ::System::Int32))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_GETDYNAMICBRAINVOLUMES_OFFSET))(BD1FB19EC76ABC7D, A0765F10A5F335B3);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONDESTROY_OFFSET))(this);
		}

		static ::System::Void ApplyPostFX(::Cinemachine::CinemachineBrain* BD1FB19EC76ABC7D)
		{
			return ((::System::Void(*)(::Cinemachine::CinemachineBrain*))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_APPLYPOSTFX_OFFSET))(BD1FB19EC76ABC7D);
		}

		::System::Boolean get_IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_GET_ISVALID_OFFSET))(this);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CINEMACHINE_POSTFX_CINEMACHINEVOLUMESETTINGS_ONENABLE_OFFSET))(this);
		}
	};
}
