#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/QueryTriggerInteraction.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/UnityEngine/Quaternion.h"

class A335FD1335B70FE2;
namespace System { class String; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::DOAnimation { class GroundingConfig; }
namespace miHoYo::HYG::DOAnimation { class HYGGrounding_OnCapsuleCastDelegate; }
namespace miHoYo::HYG::DOAnimation { class HYGGrounding_OnRaycastDelegate; }
namespace miHoYo::HYG::DOAnimation { class HYGGrounding_OnSphereCastDelegate; }
namespace miHoYo::HYG::DOAnimation { class HYGGrounding_Pelvis; }

#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_FIXCOLLIDEREDGEHIT_OFFSET UNITYSDK_OFFSET(0x88AF200)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GETROOTHIT_OFFSET UNITYSDK_OFFSET(0x88AD5E0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GETVERTICALOFFSET_OFFSET UNITYSDK_OFFSET(0x88ADA40)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0x88ABDD0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_LEGS_OFFSET UNITYSDK_OFFSET(0x88AC7E0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_PELVIS_OFFSET UNITYSDK_OFFSET(0x88AE460)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTFORWARD_OFFSET UNITYSDK_OFFSET(0x88AE1E0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTGROUNDED_OFFSET UNITYSDK_OFFSET(0x88ABDC0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0x88AE440)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTPOSITION_OFFSET UNITYSDK_OFFSET(0x88AD9C0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOT_OFFSET UNITYSDK_OFFSET(0x88AF1C0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_UP_OFFSET UNITYSDK_OFFSET(0x88ADA20)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_INITIATE_OFFSET UNITYSDK_OFFSET(0x88AE470)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ISPOINTONEDGE_OFFSET UNITYSDK_OFFSET(0x88AC7F0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ISVALID_OFFSET UNITYSDK_OFFSET(0x88AB870)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYBLOCKRAYCAST_OFFSET UNITYSDK_OFFSET(0x88AC000)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYHITRESULT_OFFSET UNITYSDK_OFFSET(0x88AC2C0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYRAYCAST_OFFSET UNITYSDK_OFFSET(0x88ABDE0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_RESET_OFFSET UNITYSDK_OFFSET(0x88AB9D0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ISGROUNDED_OFFSET UNITYSDK_OFFSET(0x88AEAC0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_LEGS_OFFSET UNITYSDK_OFFSET(0x88AE400)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_PELVIS_OFFSET UNITYSDK_OFFSET(0x88AEAB0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ROOTHIT_OFFSET UNITYSDK_OFFSET(0x88AF1D0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ROOT_OFFSET UNITYSDK_OFFSET(0x88AE3F0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_UPDATE_1_OFFSET UNITYSDK_OFFSET(0x88AEBC0)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING_UPDATE_OFFSET UNITYSDK_OFFSET(0x88ACB40)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING__CCTOR_OFFSET UNITYSDK_OFFSET(0x88AE410)
#define MIHOYO_HYG_DOANIMATION_HYGGROUNDING__CTOR_OFFSET UNITYSDK_OFFSET(0x88AEAD0)

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int HYGGrounding_TypeDefinitionIndex = 19538;

	class HYGGrounding : public ::System::Object
	{
	public:
		static ::Il2CppArray<::UnityEngine::RaycastHit>** StaticGet_hitCache()
		{
			return (::Il2CppArray<::UnityEngine::RaycastHit>**)Il2CppClass::FromTypeDefinitionIndex(HYGGrounding_TypeDefinitionIndex)->GetStaticField(0x6860, 2);
		}
		static ::System::Boolean* StaticGet_UsePriorityBlockRaycast()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(HYGGrounding_TypeDefinitionIndex)->GetStaticField(0x5D46, 1);
		}
		::A335FD1335B70FE2* _lcAvatarIK; // 0x10
		::miHoYo::HYG::DOAnimation::GroundingConfig* config; // 0x18
		::System::Boolean initiated; // 0x20
		::System::Boolean _useExternalData; // 0x21
		::System::Byte _padding0[0x2];
		::UnityEngine::Vector3 _extRootPos; // 0x24
		::UnityEngine::Vector3 _extRootFwd; // 0x30
		::System::Byte _padding1[0x4];
		::Il2CppArray<::System::Object*>* _legs_k__BackingField; // 0x40
		::miHoYo::HYG::DOAnimation::HYGGrounding_Pelvis* _pelvis_k__BackingField; // 0x48
		::System::Boolean _isGrounded_k__BackingField; // 0x50
		::System::Byte _padding2[0x7];
		::UnityEngine::Transform* _root_k__BackingField; // 0x58
		::UnityEngine::RaycastHit _rootHit_k__BackingField; // 0x60
		::System::Boolean _externalGrounded; // 0x8C
		::System::Byte _padding3[0x3];
		::miHoYo::HYG::DOAnimation::HYGGrounding_OnRaycastDelegate* Raycast; // 0x90
		::miHoYo::HYG::DOAnimation::HYGGrounding_OnCapsuleCastDelegate* CapsuleCast; // 0x98
		::miHoYo::HYG::DOAnimation::HYGGrounding_OnSphereCastDelegate* SphereCast; // 0xA0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING__CTOR_OFFSET))(this);
		}

		::System::Boolean IsValid(::System::String*& F09C4FCB7F1F4F7F)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::String*&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ISVALID_OFFSET))(this, F09C4FCB7F1F4F7F);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_RESET_OFFSET))(this);
		}

		::System::Boolean get_rootGrounded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTGROUNDED_OFFSET))(this);
		}

		::System::Boolean get_isGrounded()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ISGROUNDED_OFFSET))(this);
		}

		::System::Boolean PriorityRayCast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYRAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, B207DE340E6708BE, F3BC171832EC0CB5);
		}

		::Il2CppArray<::System::Object*>* get_legs()
		{
			return ((::Il2CppArray<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_LEGS_OFFSET))(this);
		}

		::System::Boolean PriorityBlockRayCast(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::UnityEngine::QueryTriggerInteraction B207DE340E6708BE, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::QueryTriggerInteraction, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYBLOCKRAYCAST_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, B207DE340E6708BE, F3BC171832EC0CB5);
		}

		::System::Boolean IsPointOnEdge(::UnityEngine::BoxCollider* BAED22E4ACFD742A, ::UnityEngine::Vector3 F9EF1CDB5AE4F0DF)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::BoxCollider*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_ISPOINTONEDGE_OFFSET))(this, BAED22E4ACFD742A, F9EF1CDB5AE4F0DF);
		}

		::System::Void Update(::System::Boolean FCD0D1CA31E4012A, ::miHoYo::HYG::DOAnimation::GroundingConfig* F1C00292D877F2F2)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::DOAnimation::GroundingConfig*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_UPDATE_OFFSET))(this, FCD0D1CA31E4012A, F1C00292D877F2F2);
		}

		::System::Void set_root(::UnityEngine::Transform* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ROOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_legs(::Il2CppArray<::System::Object*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Object*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_LEGS_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_up()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_UP_OFFSET))(this);
		}

		::UnityEngine::RaycastHit GetRootHit(::System::Single BBED80C34AFD7799)
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GETROOTHIT_OFFSET))(this, BBED80C34AFD7799);
		}

		::UnityEngine::RaycastHit get_rootHit()
		{
			return ((::UnityEngine::RaycastHit(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTHIT_OFFSET))(this);
		}

		::miHoYo::HYG::DOAnimation::HYGGrounding_Pelvis* get_pelvis()
		{
			return ((::miHoYo::HYG::DOAnimation::HYGGrounding_Pelvis*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_PELVIS_OFFSET))(this);
		}

		::System::Void Initiate(::A335FD1335B70FE2* AC3AA7C368BFB7C7, ::UnityEngine::Transform* BC540AF61DCC47B7, ::Il2CppArray<::UnityEngine::Transform*>* F07B90B17C3EEA01)
		{
			return ((::System::Void(*)(::PVOID, ::A335FD1335B70FE2*, ::UnityEngine::Transform*, ::Il2CppArray<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_INITIATE_OFFSET))(this, AC3AA7C368BFB7C7, BC540AF61DCC47B7, F07B90B17C3EEA01);
		}

		::System::Void set_pelvis(::miHoYo::HYG::DOAnimation::HYGGrounding_Pelvis* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::DOAnimation::HYGGrounding_Pelvis*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_PELVIS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_isGrounded(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ISGROUNDED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean PriorityHitResult(::System::Int32 A8641AFB2F850245, ::UnityEngine::RaycastHit& F3BC171832EC0CB5)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::RaycastHit&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_PRIORITYHITRESULT_OFFSET))(this, A8641AFB2F850245, F3BC171832EC0CB5);
		}

		::System::Single GetVerticalOffset(::UnityEngine::Vector3 F21A17B177942AF7, ::UnityEngine::Vector3 E61E9154D7DC1815)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GETVERTICALOFFSET_OFFSET))(this, F21A17B177942AF7, E61E9154D7DC1815);
		}

		::System::Void Update_1(::System::Boolean FCD0D1CA31E4012A, ::miHoYo::HYG::DOAnimation::GroundingConfig* F1C00292D877F2F2, ::Il2CppArray<::UnityEngine::Vector3>* A757EE79FA2DCB39, ::Il2CppArray<::UnityEngine::Quaternion>* A6823D9D4FB8B86A, ::UnityEngine::Vector3 F9AA79B9D341921F, ::UnityEngine::Vector3 E8204AFD1FE367E7, ::System::Boolean BE1198268A731D58)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean, ::miHoYo::HYG::DOAnimation::GroundingConfig*, ::Il2CppArray<::UnityEngine::Vector3>*, ::Il2CppArray<::UnityEngine::Quaternion>*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_UPDATE_1_OFFSET))(this, FCD0D1CA31E4012A, F1C00292D877F2F2, A757EE79FA2DCB39, A6823D9D4FB8B86A, F9AA79B9D341921F, E8204AFD1FE367E7, BE1198268A731D58);
		}

		::UnityEngine::Transform* get_root()
		{
			return ((::UnityEngine::Transform*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOT_OFFSET))(this);
		}

		::UnityEngine::Vector3 get_RootPosition()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTPOSITION_OFFSET))(this);
		}

		::System::Void set_rootHit(::UnityEngine::RaycastHit E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_SET_ROOTHIT_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Vector3 get_RootForward()
		{
			return ((::UnityEngine::Vector3(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_GET_ROOTFORWARD_OFFSET))(this);
		}

		::System::Void FixColliderEdgeHit(::UnityEngine::RaycastHit& F3BC171832EC0CB5, ::System::Boolean FCE701EDA934F910)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RaycastHit&, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DOANIMATION_HYGGROUNDING_FIXCOLLIDEREDGEHIT_OFFSET))(this, F3BC171832EC0CB5, FCE701EDA934F910);
		}
	};
}
