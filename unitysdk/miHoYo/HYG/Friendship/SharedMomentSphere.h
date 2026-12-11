#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Friendship/CapturedSharedMoment.h"
#include "unitysdk/miHoYo/HYG/Friendship/SharedMomentSphereRaycastResult.h"

class E73E153BE44C5B85;
namespace System { class Action; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Entities { class EntityManager; }
namespace miHoYo::HYG::Friendship { class FriendshipMoonletOrbit; }

#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GETSPHERE_OFFSET UNITYSDK_OFFSET(0xC729F70)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_ENTITYMANAGER_OFFSET UNITYSDK_OFFSET(0xC72A5C0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_ISINITIALIZED_OFFSET UNITYSDK_OFFSET(0xC729DC0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_SPHEREENTITY_OFFSET UNITYSDK_OFFSET(0xC72A640)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_INITIALIZE_OFFSET UNITYSDK_OFFSET(0xC72AD00)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_PLAYEXPLOSION_OFFSET UNITYSDK_OFFSET(0xC72A0A0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RAYCAST_1_OFFSET UNITYSDK_OFFSET(0xC72AAF0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RAYCAST_OFFSET UNITYSDK_OFFSET(0xC72A9C0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RESET_OFFSET UNITYSDK_OFFSET(0xC72A480)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_REWINDEXPLOSION_OFFSET UNITYSDK_OFFSET(0xC72AF60)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATESOMOMENTWITHKEYPOINTSTOTARGET_OFFSET UNITYSDK_OFFSET(0xC72A7C0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATE_1_OFFSET UNITYSDK_OFFSET(0xC72B060)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATE_OFFSET UNITYSDK_OFFSET(0xC72A650)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETCAPTUREDMOMENTSWITHTRANSITION_OFFSET UNITYSDK_OFFSET(0xC72A1A0)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETCAPTUREDMOMENTS_OFFSET UNITYSDK_OFFSET(0xC72B210)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETMOOLETORBIT_OFFSET UNITYSDK_OFFSET(0xC72A310)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETPHOTONEW_OFFSET UNITYSDK_OFFSET(0xC729E10)
#define MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE__CTOR_OFFSET UNITYSDK_OFFSET(0xC72A470)

namespace miHoYo::HYG::Friendship
{
	inline static constexpr unsigned int SharedMomentSphere_TypeDefinitionIndex = 13980;

	class SharedMomentSphere : public ::System::Object
	{
	public:
		::miHoYo::HYG::Entities::Entity _entity; // 0x10
		::miHoYo::HYG::GameSceneAccessor _scene; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsInitialized()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_ISINITIALIZED_OFFSET))(this);
		}

		::System::Void SetPhotoNew(::System::Int32 A4976DFCF4542F84, ::System::Boolean B2496B24590517C5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETPHOTONEW_OFFSET))(this, A4976DFCF4542F84, B2496B24590517C5);
		}

		::System::Void PlayExplosion(::System::Action_1<::System::Boolean>* BD03FD58C417D71E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_PLAYEXPLOSION_OFFSET))(this, BD03FD58C417D71E);
		}

		::System::Void SetCapturedMomentsWithTransition(::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>* FE3FA0C289533B74, ::System::Action* BD03FD58C417D71E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>*, ::System::Action*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETCAPTUREDMOMENTSWITHTRANSITION_OFFSET))(this, FE3FA0C289533B74, BD03FD58C417D71E);
		}

		::System::Void SetMooletOrbit(::miHoYo::HYG::Friendship::FriendshipMoonletOrbit* E2CD74B0F7202504)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::FriendshipMoonletOrbit*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETMOOLETORBIT_OFFSET))(this, E2CD74B0F7202504);
		}

		::E73E153BE44C5B85* GetSphere()
		{
			return ((::E73E153BE44C5B85*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GETSPHERE_OFFSET))(this);
		}

		::System::Void Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RESET_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity get_SphereEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_SPHEREENTITY_OFFSET))(this);
		}

		::System::Void Rotate(::UnityEngine::Quaternion EA03589BA55EA426)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Quaternion))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATE_OFFSET))(this, EA03589BA55EA426);
		}

		::System::Boolean RotateSoMomentWithKeyPointsToTarget(::System::Int32 A4976DFCF4542F84, ::UnityEngine::Vector3 A729875DF9D84702, ::UnityEngine::Vector3 EC12E2CAB40B9172, ::System::Action_1<::System::Boolean>* BD03FD58C417D71E)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATESOMOMENTWITHKEYPOINTSTOTARGET_OFFSET))(this, A4976DFCF4542F84, A729875DF9D84702, EC12E2CAB40B9172, BD03FD58C417D71E);
		}

		::System::Boolean Raycast(::miHoYo::HYG::Friendship::SharedMomentSphereRaycastResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::Friendship::SharedMomentSphereRaycastResult&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RAYCAST_OFFSET))(this, EA4F97DD668BF1E6);
		}

		::System::Void Initialize(::miHoYo::HYG::GameSceneAccessor E15E6FFE3340D730)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_INITIALIZE_OFFSET))(this, E15E6FFE3340D730);
		}

		::System::Void RewindExplosion(::System::Action_1<::System::Boolean>* BD03FD58C417D71E)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::Boolean>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_REWINDEXPLOSION_OFFSET))(this, BD03FD58C417D71E);
		}

		::System::Void Rotate_1(::System::Single F94EBBF50F4E7D67, ::UnityEngine::Vector3 EC12E2CAB40B9172)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_ROTATE_1_OFFSET))(this, F94EBBF50F4E7D67, EC12E2CAB40B9172);
		}

		::System::Boolean Raycast_1(::UnityEngine::Vector3 A1E9FC52BB90CAF8, ::UnityEngine::Vector3 EB43923D60F530A4, ::System::Single F4166908BE084656, ::miHoYo::HYG::Friendship::SharedMomentSphereRaycastResult& EA4F97DD668BF1E6)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::miHoYo::HYG::Friendship::SharedMomentSphereRaycastResult&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_RAYCAST_1_OFFSET))(this, A1E9FC52BB90CAF8, EB43923D60F530A4, F4166908BE084656, EA4F97DD668BF1E6);
		}

		::miHoYo::HYG::Entities::EntityManager* get_EntityManager()
		{
			return ((::miHoYo::HYG::Entities::EntityManager*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_GET_ENTITYMANAGER_OFFSET))(this);
		}

		::System::Void SetCapturedMoments(::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>* FE3FA0C289533B74)
		{
			return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::miHoYo::HYG::Friendship::CapturedSharedMoment>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_FRIENDSHIP_SHAREDMOMENTSPHERE_SETCAPTUREDMOMENTS_OFFSET))(this, FE3FA0C289533B74);
		}
	};
}
