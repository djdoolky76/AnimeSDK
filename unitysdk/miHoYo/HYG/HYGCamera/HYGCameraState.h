#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraSphereCenterType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/HYGCameraType.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/ProtectCenterMode.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/HYGCamera/CameraTarget.h"

class B05AF4DBA33E1B48;
class B0A9D1343A270CBB;
class E07FC59C2091A2CF;
class EC7A04654BB9B029;
class F6FD906921CDB0B9;
namespace Cinemachine { class CinemachineVirtualCameraBase; }
namespace GameModules::HYGCamera { class CameraTag; }
namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerable; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleBase; }
namespace miHoYo::HYG::HYGCamera { class HYGCameraModuleData; }

#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_BROADCAST_1_OFFSET UNITYSDK_OFFSET(0xA15D350)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEARCMD_OFFSET UNITYSDK_OFFSET(0xA15D9A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEAROVERRIDEWHOLEDITHERTIME_OFFSET UNITYSDK_OFFSET(0xA15AB10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEARPENDINGPARENTTAG_OFFSET UNITYSDK_OFFSET(0xA15B150)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_DESTROY_OFFSET UNITYSDK_OFFSET(0xA15CE90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ENSUREINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA159660)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GETALLOWEDMODULETYPES_OFFSET UNITYSDK_OFFSET(0xA15D2A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GETMODULE_OFFSET UNITYSDK_OFFSET(0xA159880)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_CMDDEALLIST_OFFSET UNITYSDK_OFFSET(0xA15AC90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_HASPENDINGPARENTCHANGE_OFFSET UNITYSDK_OFFSET(0xA159710)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xA15D340)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_KEY_OFFSET UNITYSDK_OFFSET(0xA15AD80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_PARENTTAG_OFFSET UNITYSDK_OFFSET(0xA15D930)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HANDLECMD_OFFSET UNITYSDK_OFFSET(0xA15CB80)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HOTRELOADSTATEDATA_OFFSET UNITYSDK_OFFSET(0xA15C2D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA15C3F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INHERITHANDLE_OFFSET UNITYSDK_OFFSET(0xA15C8D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INITINTERNAL_OFFSET UNITYSDK_OFFSET(0xA159C10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INITVCAM_OFFSET UNITYSDK_OFFSET(0xA15CFB0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INIT_OFFSET UNITYSDK_OFFSET(0xA1599F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_LATETICK_OFFSET UNITYSDK_OFFSET(0xA15DC10)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_NOTIFYBLENDCOMPLETE_OFFSET UNITYSDK_OFFSET(0xA15AD90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONLEVELPREPARE_OFFSET UNITYSDK_OFFSET(0xA15C0D0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEDISABLE_OFFSET UNITYSDK_OFFSET(0xA15A130)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEENABLE_OFFSET UNITYSDK_OFFSET(0xA15B4B0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEENTER_OFFSET UNITYSDK_OFFSET(0xA159450)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEEXIT_OFFSET UNITYSDK_OFFSET(0xA15B350)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_POSTLATETICK_OFFSET UNITYSDK_OFFSET(0xA15D650)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_PRETICK_OFFSET UNITYSDK_OFFSET(0xA15C5F0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_REINITMODULE_OFFSET UNITYSDK_OFFSET(0xA15AF00)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETFOLLOW_1_OFFSET UNITYSDK_OFFSET(0xA15BF50)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETFOLLOW_OFFSET UNITYSDK_OFFSET(0xA15B070)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETLOOKAT_OFFSET UNITYSDK_OFFSET(0xA15CAA0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETOVERRIDEWHOLEDITHERTIME_OFFSET UNITYSDK_OFFSET(0xA15BAF0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SET_PARENTTAG_OFFSET UNITYSDK_OFFSET(0xA15D290)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TICK_OFFSET UNITYSDK_OFFSET(0xA15D7A0)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEDITHER_OFFSET UNITYSDK_OFFSET(0xA15C760)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEPARTIALUNIFYDITHER_OFFSET UNITYSDK_OFFSET(0xA15B990)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLESPHERECENTER_OFFSET UNITYSDK_OFFSET(0xA15A640)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEWHOLEDITHER_OFFSET UNITYSDK_OFFSET(0xA159720)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_UPDATECLIPPLANE_OFFSET UNITYSDK_OFFSET(0xA15BC90)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE__CCTOR_OFFSET UNITYSDK_OFFSET(0xA15CE60)
#define MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA15B1F0)

namespace miHoYo::HYG::HYGCamera
{
	inline static constexpr unsigned int HYGCameraState_TypeDefinitionIndex = 23945;

	class HYGCameraState : public ::System::Object
	{
	public:
		static ::B0A9D1343A270CBB** StaticGet__playerAnchorProvider()
		{
			return (::B0A9D1343A270CBB**)Il2CppClass::FromTypeDefinitionIndex(HYGCameraState_TypeDefinitionIndex)->GetStaticField(0x9B50, 2);
		}
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::E07FC59C2091A2CF*>* queryDealersLookUp; // 0x10
		::miHoYo::HYG::HYGCamera::HYGCameraModuleData* sharedData; // 0x18
		::System::String* name; // 0x20
		::System::Collections::Generic::List_1<::miHoYo::HYG::HYGCamera::HYGCameraModuleBase*>* modules; // 0x28
		::GameModules::HYGCamera::CameraTag* stateTag; // 0x30
		::GameModules::HYGCamera::CameraTag* _pendingParentTag; // 0x38
		::System::String* Desc; // 0x40
		::UnityEngine::GameObject* camRoot; // 0x48
		::System::Collections::Generic::Dictionary_2<::System::Type*, ::B05AF4DBA33E1B48*>* commandDealersLookUp; // 0x50
		::System::Boolean useProtect; // 0x58
		::System::Boolean usePartialUnifyDither; // 0x59
		::System::Boolean overrideSphereIntensity; // 0x5A
		::System::Boolean _isInitialized; // 0x5B
		::System::UInt32 camHandle; // 0x5C
		::System::Boolean useWholeDither; // 0x60
		::System::Boolean deferSphereToggle; // 0x61
		::System::Boolean useExternalVCam; // 0x62
		::System::Boolean lodFollowPlayer; // 0x63
		::System::Single ditherTime; // 0x64
		::miHoYo::HYG::HYGCamera::HYGCameraType cameraType; // 0x68
		::miHoYo::HYG::HYGCamera::HYGCameraSphereCenterType sphereCenterType; // 0x6C
		::miHoYo::HYG::HYGCamera::ProtectCenterMode protectCenterMode; // 0x70
		::System::Single sphereIntensityCache; // 0x74
		::System::Single sphereIntensity; // 0x78
		::System::Boolean _sphereToggleDeferred; // 0x7C
		::System::Boolean shouldOverrideDitherTime; // 0x7D

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE__CCTOR_OFFSET))();
		}

		::System::Void OnStateEnter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEENTER_OFFSET))(this);
		}

		::System::Boolean get_HasPendingParentChange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_HASPENDINGPARENTCHANGE_OFFSET))(this);
		}

		::System::Void ToggleWholeDither(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEWHOLEDITHER_OFFSET))(this, E0A452F8CC55D449);
		}

		::miHoYo::HYG::HYGCamera::HYGCameraModuleBase* GetModule(::System::Type* F001312809ED3B48)
		{
			return ((::miHoYo::HYG::HYGCamera::HYGCameraModuleBase*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GETMODULE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void Init()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INIT_OFFSET))(this);
		}

		::System::Void OnStateDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEDISABLE_OFFSET))(this);
		}

		::System::Object* get_CmdDealList()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_CMDDEALLIST_OFFSET))(this);
		}

		::System::String* get_Key()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_KEY_OFFSET))(this);
		}

		::System::Void NotifyBlendComplete()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_NOTIFYBLENDCOMPLETE_OFFSET))(this);
		}

		::System::Void ReInitModule()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_REINITMODULE_OFFSET))(this);
		}

		::System::Void SetFollow(::miHoYo::HYG::HYGCamera::CameraTarget A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETFOLLOW_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void ClearPendingParentTag()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEARPENDINGPARENTTAG_OFFSET))(this);
		}

		::System::Void OnStateExit()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEEXIT_OFFSET))(this);
		}

		::System::Void OnStateEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONSTATEENABLE_OFFSET))(this);
		}

		::System::Void SetFollow_1(::UnityEngine::Vector3 E9B0D312D0999C8E, ::UnityEngine::Quaternion B2FCE2F5AE4B192B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETFOLLOW_1_OFFSET))(this, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void ClearOverrideWholeDitherTime()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEAROVERRIDEWHOLEDITHERTIME_OFFSET))(this);
		}

		::System::Void UpdateClipPlane()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_UPDATECLIPPLANE_OFFSET))(this);
		}

		::System::Void OnLevelPrepare()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ONLEVELPREPARE_OFFSET))(this);
		}

		::System::Void HotReloadStateData(::miHoYo::HYG::HYGCamera::HYGCameraState* FCA43880D6D8E60B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::HYGCameraState*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HOTRELOADSTATEDATA_OFFSET))(this, FCA43880D6D8E60B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void SetOverrideWholeDitherTime(::System::Single E593720934ACDA9A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETOVERRIDEWHOLEDITHERTIME_OFFSET))(this, E593720934ACDA9A);
		}

		::System::Void PreTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_PRETICK_OFFSET))(this);
		}

		::System::Void EnsureInitialized()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_ENSUREINITIALIZED_OFFSET))(this);
		}

		::System::Void ToggleDither(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEDITHER_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Void InheritHandle(::EC7A04654BB9B029* EBECF2E1FE95D48D)
		{
			return ((::System::Void(*)(::PVOID, ::EC7A04654BB9B029*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INHERITHANDLE_OFFSET))(this, EBECF2E1FE95D48D);
		}

		::System::Void SetLookAt(::miHoYo::HYG::HYGCamera::CameraTarget A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::HYGCamera::CameraTarget))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SETLOOKAT_OFFSET))(this, A729875DF9D84702);
		}

		::System::Void HandleCmd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_HANDLECMD_OFFSET))(this);
		}

		::System::Void TogglePartialUnifyDither(::System::Boolean E0A452F8CC55D449)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLEPARTIALUNIFYDITHER_OFFSET))(this, E0A452F8CC55D449);
		}

		::System::Void Destroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_DESTROY_OFFSET))(this);
		}

		::System::Void InitVCam(::Cinemachine::CinemachineVirtualCameraBase* A563857400C60671)
		{
			return ((::System::Void(*)(::PVOID, ::Cinemachine::CinemachineVirtualCameraBase*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INITVCAM_OFFSET))(this, A563857400C60671);
		}

		::System::Void set_parentTag(::GameModules::HYGCamera::CameraTag* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::GameModules::HYGCamera::CameraTag*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_SET_PARENTTAG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Collections::IEnumerable* GetAllowedModuleTypes()
		{
			return ((::System::Collections::IEnumerable*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GETALLOWEDMODULETYPES_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void ToggleSphereCenter(::System::Boolean E6B76E4E056B1DF3)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TOGGLESPHERECENTER_OFFSET))(this, E6B76E4E056B1DF3);
		}

		::System::Void Broadcast_1(::F6FD906921CDB0B9*& BA7C6ED53DB25D8F, ::System::Boolean AEC6C5373C323DC0)
		{
			return ((::System::Void(*)(::PVOID, ::F6FD906921CDB0B9*&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_BROADCAST_1_OFFSET))(this, BA7C6ED53DB25D8F, AEC6C5373C323DC0);
		}

		::System::Void PostLateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_POSTLATETICK_OFFSET))(this);
		}

		::System::Void Tick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_TICK_OFFSET))(this);
		}

		::GameModules::HYGCamera::CameraTag* get_parentTag()
		{
			return ((::GameModules::HYGCamera::CameraTag*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_GET_PARENTTAG_OFFSET))(this);
		}

		::System::Void ClearCmd()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_CLEARCMD_OFFSET))(this);
		}

		::System::Void InitInternal()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_INITINTERNAL_OFFSET))(this);
		}

		::System::Void LateTick()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_HYGCAMERA_HYGCAMERASTATE_LATETICK_OFFSET))(this);
		}
	};
}
