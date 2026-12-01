#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CPECPMIONLP.h"
#include "unitysdk/KCLPECHDGBD.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

class BNIBGFILDPM;
class NPMDJLIFFLE;
namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Cameras { class AvatarLayoutCameraConfig; }
namespace System { class EventArgs; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_CLEARAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13310C30)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_DOENTERAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13312460)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_DOEXITAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13312150)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ENTERAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13311680)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_EXITAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13311E50)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_OFFSET UNITYSDK_OFFSET(0x13311A90)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GETCAMERAMOVEFOLLOWROTATION_OFFSET UNITYSDK_OFFSET(0x13311C50)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_CAMERACONFIG_OFFSET UNITYSDK_OFFSET(0x133107F0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_CURRENTCAMERAKEY_OFFSET UNITYSDK_OFFSET(0x13310800)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_ISCAMERAACTIVE_OFFSET UNITYSDK_OFFSET(0x13310810)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_INITDATA_OFFSET UNITYSDK_OFFSET(0x133109A0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13310820)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x13310AB0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONENTERBATTLEPHOTOMODE_OFFSET UNITYSDK_OFFSET(0x133127C0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13310E20)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13310D00)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_REFRESHAVATARLAYOUTCAMERA_OFFSET UNITYSDK_OFFSET(0x13310EC0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_SETLASTEXITCAMERABLENDOUT_OFFSET UNITYSDK_OFFSET(0x13311600)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_TRYPLAYDATALIST_OFFSET UNITYSDK_OFFSET(0x133114A0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x13312850)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x13312830)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__DOENTERAVATARLAYOUTCAMERA_B__30_0_OFFSET UNITYSDK_OFFSET(0x13312890)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__DOENTERAVATARLAYOUTCAMERA_B__30_1_OFFSET UNITYSDK_OFFSET(0x133128E0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONAWAKE_OFFSET UNITYSDK_OFFSET(0x13312920)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONDESTROY_OFFSET UNITYSDK_OFFSET(0x133129B0)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONLATEUPDATE_OFFSET UNITYSDK_OFFSET(0x13312A40)
#define MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONUPDATE_OFFSET UNITYSDK_OFFSET(0x13312AE0)

namespace MoleMole
{
	inline static constexpr unsigned int AvatarLayoutCameraSubSystem_TypeDefinitionIndex = 77807;

	class AvatarLayoutCameraSubSystem
	{
	public:
		static ::Unity::Profiling::ProfilerMarker* StaticGet_s_OnUpdateDetailMarker0()
		{
			return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(AvatarLayoutCameraSubSystem_TypeDefinitionIndex)->GetStaticField(0xB930);
		}
		::NPMDJLIFFLE* _curModelComponent; // 0x10
		::MoleMole::EntityHandle _curFollowEntity; // 0x18
		::MoleMole::Cameras::AvatarLayoutCameraConfig* _cameraConfig; // 0x28
		::BNIBGFILDPM* _lastExitAvatarLayoutCamera; // 0x30
		::System::Collections::Generic::List_1<::CPECPMIONLP>* _playDataList; // 0x38
		::System::String* _curCameraKey; // 0x40
		::BNIBGFILDPM* _avatarLayoutCamera; // 0x48
		::UnityEngine::Quaternion _lastCameraFollowRotation; // 0x50
		::System::Boolean _curIgnoreCameraFollowEntityCheck; // 0x60
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 _lastCameraFollowPosition; // 0x64

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__CCTOR_OFFSET))();
		}

		::MoleMole::Cameras::AvatarLayoutCameraConfig* get_CameraConfig()
		{
			return ((::MoleMole::Cameras::AvatarLayoutCameraConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_CAMERACONFIG_OFFSET))(this);
		}

		::System::String* get_CurrentCameraKey()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_CURRENTCAMERAKEY_OFFSET))(this);
		}

		::System::Boolean get_IsCameraActive()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GET_ISCAMERAACTIVE_OFFSET))(this);
		}

		::System::Void OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONAWAKE_OFFSET))(this);
		}

		::System::Void OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONDESTROY_OFFSET))(this);
		}

		::System::Void OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONUPDATE_OFFSET))(this);
		}

		::System::Void OnLateUpdate(::System::Single deltaTime)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONLATEUPDATE_OFFSET))(this, deltaTime);
		}

		::System::Void SetLastExitCameraBlendOut(::System::Single overrideBlendOutTime, ::System::String* overrideBlendOutCurveKey)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_SETLASTEXITCAMERABLENDOUT_OFFSET))(this, overrideBlendOutTime, overrideBlendOutCurveKey);
		}

		::System::Void EnterAvatarLayoutCamera(::System::String* key, ::MoleMole::Battle::Entity* entity, ::System::Boolean ignoreCameraFollowEntityCheck)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ENTERAVATARLAYOUTCAMERA_OFFSET))(this, key, entity, ignoreCameraFollowEntityCheck);
		}

		::System::Void ExitAvatarLayoutCamera(::System::String* key, ::MoleMole::Battle::Entity* entity, ::KCLPECHDGBD blendOutType)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::KCLPECHDGBD))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_EXITAVATARLAYOUTCAMERA_OFFSET))(this, key, entity, blendOutType);
		}

		::System::Void ClearAvatarLayoutCamera()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_CLEARAVATARLAYOUTCAMERA_OFFSET))(this);
		}

		::System::Void RefreshAvatarLayoutCamera(::KCLPECHDGBD blendOutType, ::System::Boolean enableOverrideBlendOut)
		{
			return ((::System::Void(*)(::PVOID, ::KCLPECHDGBD, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_REFRESHAVATARLAYOUTCAMERA_OFFSET))(this, blendOutType, enableOverrideBlendOut);
		}

		::System::Void InitData()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_INITDATA_OFFSET))(this);
		}

		::UnityEngine::Vector3 GetCameraMoveFollowPosition(::MoleMole::Battle::Entity* entity)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GETCAMERAMOVEFOLLOWPOSITION_OFFSET))(this, entity);
		}

		::UnityEngine::Quaternion GetCameraMoveFollowRotation(::MoleMole::Battle::Entity* entity)
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_GETCAMERAMOVEFOLLOWROTATION_OFFSET))(this, entity);
		}

		::System::Void TryPlayDataList()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_TRYPLAYDATALIST_OFFSET))(this);
		}

		::System::Void DoEnterAvatarLayoutCamera(::CPECPMIONLP playData)
		{
			return ((::System::Void(*)(::PVOID, ::CPECPMIONLP))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_DOENTERAVATARLAYOUTCAMERA_OFFSET))(this, playData);
		}

		::System::Void DoExitAvatarLayoutCamera(::System::String* key, ::MoleMole::Battle::Entity* entity, ::KCLPECHDGBD blendOutType)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::MoleMole::Battle::Entity*, ::KCLPECHDGBD))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_DOEXITAVATARLAYOUTCAMERA_OFFSET))(this, key, entity, blendOutType);
		}

		::System::Void OnEnterBattlePhotoMode(::System::EventArgs* obj)
		{
			return ((::System::Void(*)(::PVOID, ::System::EventArgs*))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM_ONENTERBATTLEPHOTOMODE_OFFSET))(this, obj);
		}

		::UnityEngine::Vector3 _DoEnterAvatarLayoutCamera_b__30_0()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__DOENTERAVATARLAYOUTCAMERA_B__30_0_OFFSET))(this);
		}

		::UnityEngine::Quaternion _DoEnterAvatarLayoutCamera_b__30_1()
		{
			return ((::UnityEngine::Quaternion(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM__DOENTERAVATARLAYOUTCAMERA_B__30_1_OFFSET))(this);
		}

		::System::Void __base_OnAwake()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONAWAKE_OFFSET))(this);
		}

		::System::Void __base_OnDestroy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONDESTROY_OFFSET))(this);
		}

		::System::Void __base_OnLateUpdate(::System::Single P0)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONLATEUPDATE_OFFSET))(this, P0);
		}

		::System::Void __base_OnUpdate()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_AVATARLAYOUTCAMERASUBSYSTEM___BASE_ONUPDATE_OFFSET))(this);
		}
	};
}
