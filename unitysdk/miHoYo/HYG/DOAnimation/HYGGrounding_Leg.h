#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"

class A335FD1335B70FE2;
namespace System { class String; }
namespace UnityEngine { class GameObject; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class HYGGrounding; }

#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_CALCULATEOFFSETTARGET_OFFSET UNITYSDK_OFFSET(0x88B2950)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_CLEAREXTERNALPOSE_OFFSET UNITYSDK_OFFSET(0x88AF120)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GETTREENAME_OFFSET UNITYSDK_OFFSET(0x88B36D0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_CURRENTPOSITION_OFFSET UNITYSDK_OFFSET(0x88AE180)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_CURRENTUP_OFFSET UNITYSDK_OFFSET(0x88AFF10)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELHITPOINT_OFFSET UNITYSDK_OFFSET(0x88AFCE0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELISHANGING_OFFSET UNITYSDK_OFFSET(0x88AFD50)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELNORMAL_OFFSET UNITYSDK_OFFSET(0x88AFD10)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELTOTOE_OFFSET UNITYSDK_OFFSET(0x88AFE00)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0x88AFC40)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0x88AFCC0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0x88AFBF0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_INITIATED_OFFSET UNITYSDK_OFFSET(0x88AFC20)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0x88AFBD0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOEHITPOINT_OFFSET UNITYSDK_OFFSET(0x88AFD70)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOEISHANGING_OFFSET UNITYSDK_OFFSET(0x88AFDE0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOENORMAL_OFFSET UNITYSDK_OFFSET(0x88AFDA0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x88AFCA0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x88AFC60)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_INITIATE_OFFSET UNITYSDK_OFFSET(0x88AE890)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_ONENABLE_OFFSET UNITYSDK_OFFSET(0x88B0230)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESSHEELONLY_OFFSET UNITYSDK_OFFSET(0x88B2C40)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESSV2_OFFSET UNITYSDK_OFFSET(0x88B0340)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESS_OFFSET UNITYSDK_OFFSET(0x88AE0D0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_RESET_OFFSET UNITYSDK_OFFSET(0x88ABC60)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SETEXTERNALPOSE_OFFSET UNITYSDK_OFFSET(0x88AF030)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SETFOOTPOSITION_OFFSET UNITYSDK_OFFSET(0x88AFE40)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELHITPOINT_OFFSET UNITYSDK_OFFSET(0x88AFD00)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELISHANGING_OFFSET UNITYSDK_OFFSET(0x88AFD60)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELNORMAL_OFFSET UNITYSDK_OFFSET(0x88AFD30)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELTOTOE_OFFSET UNITYSDK_OFFSET(0x88AFE20)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEIGHTFROMGROUND_OFFSET UNITYSDK_OFFSET(0x88AFC50)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_IKOFFSET_OFFSET UNITYSDK_OFFSET(0x88AFCD0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_IKPOSITION_OFFSET UNITYSDK_OFFSET(0x88AFC10)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_INITIATED_OFFSET UNITYSDK_OFFSET(0x88AFC30)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0x88AFBE0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOEHITPOINT_OFFSET UNITYSDK_OFFSET(0x88AFD90)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOEISHANGING_OFFSET UNITYSDK_OFFSET(0x88AFDF0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOENORMAL_OFFSET UNITYSDK_OFFSET(0x88AFDC0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TRANSFORM_OFFSET UNITYSDK_OFFSET(0x88AFCB0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_VELOCITY_OFFSET UNITYSDK_OFFSET(0x88AFC80)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG__CCTOR_OFFSET UNITYSDK_OFFSET(0x88B3930)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG__CTOR_OFFSET UNITYSDK_OFFSET(0x88AE850)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGGrounding_Leg_TypeDefinitionIndex = 19536;

	class HYGGrounding_Leg : public ::System::Object
	{
	public:
		static ::UnityEngine::RaycastHit* StaticGet_heelRayHit()
		{
			return (::UnityEngine::RaycastHit*)Il2CppClass::FromTypeDefinitionIndex(HYGGrounding_Leg_TypeDefinitionIndex)->GetStaticField(0x5D48, 1);
		}
		static ::UnityEngine::RaycastHit* StaticGet_toeRayHit()
		{
			return (::UnityEngine::RaycastHit*)Il2CppClass::FromTypeDefinitionIndex(HYGGrounding_Leg_TypeDefinitionIndex)->GetStaticField(0x5D74, 1);
		}
		::UnityEngine::Transform* _transform_k__BackingField; // 0x10
		::A335FD1335B70FE2* _lcAvatarIK; // 0x18
		::miHoYo::HYG::DOAnimation::HYGGrounding* HYGGrounding; // 0x20
		::System::Single _heightFromGround_k__BackingField; // 0x28
		::UnityEngine::Vector3 _IKPosition_k__BackingField; // 0x2C
		::System::Single lastTime; // 0x38
		::UnityEngine::Quaternion rotationOffset; // 0x3C
		::UnityEngine::Vector3 lastPosition; // 0x4C
		::UnityEngine::Vector3 _heelHitPoint_k__BackingField; // 0x58
		::System::Boolean _isLeft; // 0x64
		::System::Boolean _heelIsHanging_k__BackingField; // 0x65
		::System::Boolean _toeIsHanging_k__BackingField; // 0x66
		::System::Byte _padding0[0x1];
		::UnityEngine::Vector3 _extPosition; // 0x68
		::UnityEngine::Vector3 _toeHitPoint_k__BackingField; // 0x74
		::UnityEngine::Vector3 _velocity_k__BackingField; // 0x80
		::System::Single _IKOffset_k__BackingField; // 0x8C
		::UnityEngine::Vector3 _heelNormal_k__BackingField; // 0x90
		::UnityEngine::Quaternion _extRotation; // 0x9C
		::System::Boolean doOverrideFootPosition; // 0xAC
		::System::Boolean _isGrounded_k__BackingField; // 0xAD
		::System::Boolean invertFootCenter; // 0xAE
		::System::Boolean _initiated_k__BackingField; // 0xAF
		::UnityEngine::Vector3 _heelToToe_k__BackingField; // 0xB0
		::UnityEngine::Vector3 _lastTransformPosition; // 0xBC
		::UnityEngine::Vector3 up; // 0xC8
		::UnityEngine::Vector3 transformPosition; // 0xD4
		::System::Boolean _useExternalPose; // 0xE0
		::System::Boolean _lockRotation; // 0xE1
		::System::Byte _padding1[0x2];
		::UnityEngine::Vector3 overrideFootPosition; // 0xE4
		::UnityEngine::Vector3 _toeNormal_k__BackingField; // 0xF0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG__CCTOR_OFFSET))();
		}

		::System::Boolean get_isGrounded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_ISGROUNDED_OFFSET))(this);
		}

		::System::Void set_isGrounded(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_ISGROUNDED_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_IKPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_IKPOSITION_OFFSET))(this);
		}

		::System::Void set_IKPosition(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_IKPOSITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_initiated()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_INITIATED_OFFSET))(this);
		}

		::System::Void set_initiated(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_INITIATED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_heightFromGround()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEIGHTFROMGROUND_OFFSET))(this);
		}

		::System::Void set_heightFromGround(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEIGHTFROMGROUND_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_velocity()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_VELOCITY_OFFSET))(this);
		}

		::System::Void set_velocity(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_VELOCITY_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Transform* get_transform()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TRANSFORM_OFFSET))(this);
		}

		::System::Void set_transform(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TRANSFORM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Single get_IKOffset()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_IKOFFSET_OFFSET))(this);
		}

		::System::Void set_IKOffset(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_IKOFFSET_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_heelHitPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELHITPOINT_OFFSET))(this);
		}

		::System::Void set_heelHitPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELHITPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_heelNormal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELNORMAL_OFFSET))(this);
		}

		::System::Void set_heelNormal(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELNORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_heelIsHanging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELISHANGING_OFFSET))(this);
		}

		::System::Void set_heelIsHanging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELISHANGING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_toeHitPoint()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOEHITPOINT_OFFSET))(this);
		}

		::System::Void set_toeHitPoint(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOEHITPOINT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_toeNormal()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOENORMAL_OFFSET))(this);
		}

		::System::Void set_toeNormal(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOENORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_toeIsHanging()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_TOEISHANGING_OFFSET))(this);
		}

		::System::Void set_toeIsHanging(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_TOEISHANGING_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_heelToToe()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_HEELTOTOE_OFFSET))(this);
		}

		::System::Void set_heelToToe(::UnityEngine::Vector3 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SET_HEELTOTOE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void SetFootPosition(::UnityEngine::Vector3 E9B0D312D0999C8E)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SETFOOTPOSITION_OFFSET))(this, E9B0D312D0999C8E);
		}

		::UnityEngine::Vector3 get_CurrentPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_CURRENTPOSITION_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_CurrentUp()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GET_CURRENTUP_OFFSET))(this);
		}

		::System::Void SetExternalPose(::UnityEngine::Vector3 AF78CCBDE604A425, ::UnityEngine::Quaternion F4C7D247EFCF8BA4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_SETEXTERNALPOSE_OFFSET))(this, AF78CCBDE604A425, F4C7D247EFCF8BA4);
		}

		::System::Void ClearExternalPose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_CLEAREXTERNALPOSE_OFFSET))(this);
		}

		::System::Void Initiate(::A335FD1335B70FE2* AC3AA7C368BFB7C7, ::miHoYo::HYG::DOAnimation::HYGGrounding* E893F10B6DA79F6F, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Boolean F80FFA0AD6B2A85B)
		{
			return ((::System::Void(*)(::PVOID, ::A335FD1335B70FE2*, ::miHoYo::HYG::DOAnimation::HYGGrounding*, ::UnityEngine::Transform*, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_INITIATE_OFFSET))(this, AC3AA7C368BFB7C7, E893F10B6DA79F6F, FC109E6EB61D841E, F80FFA0AD6B2A85B);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_ONENABLE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_RESET_OFFSET))(this);
		}

		::System::Void Process(::System::Boolean FCD0D1CA31E4012A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESS_OFFSET))(this, FCD0D1CA31E4012A);
		}

		::System::Void ProcessV2(::System::Boolean FCD0D1CA31E4012A)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESSV2_OFFSET))(this, FCD0D1CA31E4012A);
		}

		::System::String* GetTreeName(::UnityEngine::GameObject* BE688BEEBC74A929)
		{
			return ((::System::String*(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_GETTREENAME_OFFSET))(this, BE688BEEBC74A929);
		}

		::System::Void ProcessHeelOnly(::UnityEngine::Vector3 B13D84DA25307FE2, ::UnityEngine::Vector3 FFCBB4E4DDC5D309)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_PROCESSHEELONLY_OFFSET))(this, B13D84DA25307FE2, FFCBB4E4DDC5D309);
		}

		::System::Void CalculateOffsetTarget(::System::Single B5531A4C8FAACD01, ::UnityEngine::Quaternion BAC5BDB2FFA1AAC2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_LEG_CALCULATEOFFSETTARGET_OFFSET))(this, B5531A4C8FAACD01, BAC5BDB2FFA1AAC2);
		}
	};
}
