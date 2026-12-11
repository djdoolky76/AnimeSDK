#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Bounds.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"
#include "unitysdk/miHoYo/HYG/GameSceneAccessor.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class MeshFilter; }
namespace UnityEngine { class SkinnedMeshRenderer; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Entities { class EntityManager; }

#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ADJUSTDISPLAYAREA_OFFSET UNITYSDK_OFFSET(0xA9E1460)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ADJUSTENTITYTRANSFORM_OFFSET UNITYSDK_OFFSET(0xA9E06D0)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_BINDEVENTS_OFFSET UNITYSDK_OFFSET(0xA9E19A0)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATEOBJECTBOUNDS_OFFSET UNITYSDK_OFFSET(0xA9E2190)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATESCALERATIO_OFFSET UNITYSDK_OFFSET(0xA9E0970)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATETARGETPOSITION_OFFSET UNITYSDK_OFFSET(0xA9E0B00)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CLEARDISPLAYOBJECT_OFFSET UNITYSDK_OFFSET(0xA9DFF80)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CREATEDISPLAYENTITYINTERNAL_OFFSET UNITYSDK_OFFSET(0xA9E0180)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CREATEDISPLAYENTITY_OFFSET UNITYSDK_OFFSET(0xA9E0F00)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_GETMESHCOMPONENTSRECURSIVELY_OFFSET UNITYSDK_OFFSET(0xA9E2C40)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_GET_DISPLAYENTITY_OFFSET UNITYSDK_OFFSET(0xA9E2180)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_LOADANDDISPLAYOBJECT_OFFSET UNITYSDK_OFFSET(0xA9E1E70)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDISABLE_OFFSET UNITYSDK_OFFSET(0xA9DFDE0)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDITHER_OFFSET UNITYSDK_OFFSET(0xA9E3570)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xA9E1C60)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONENABLE_OFFSET UNITYSDK_OFFSET(0xA9E0380)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONUNDITHER_OFFSET UNITYSDK_OFFSET(0xA9E1860)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_PLAYENTITYANIMATION_OFFSET UNITYSDK_OFFSET(0xA9E1350)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_SETSCENEACCESSOR_OFFSET UNITYSDK_OFFSET(0xA9E3050)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_UPDATE_OFFSET UNITYSDK_OFFSET(0xA9E3100)
#define MIHOYO_HYG_ECOLOGICALDISPLAYCUBE__CTOR_OFFSET UNITYSDK_OFFSET(0xA9E20E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int EcologicalDisplayCube_TypeDefinitionIndex = 490;

	class EcologicalDisplayCube : public ::UnityEngine::MonoBehaviour
	{
	public:
		// static const ::System::Single ADJUST_INTERVAL; // 0x0
		::UnityEngine::Vector3 displayAreaSize; // 0x20
		::System::Boolean drawGizmos; // 0x2C
		::System::Byte _padding0[0x3];
		::System::Single rotationSpeed; // 0x30
		::System::Byte _padding1[0x4];
		::System::String* animName; // 0x38
		::miHoYo::HYG::GameplayTags::GameplayTag animTag; // 0x40
		::System::UInt32 DisplayCubeId; // 0x44
		::System::Boolean IsFitGround; // 0x48
		::System::Boolean ForFurniture; // 0x49
		::System::Byte _padding2[0x6];
		::miHoYo::HYG::Entities::Entity _displayEntity; // 0x50
		::miHoYo::HYG::GameSceneAccessor _sceneAccessor; // 0x60
		::miHoYo::HYG::Entities::EntityManager* _entityManager; // 0x68
		::System::UInt32 loadingConfigId; // 0x70
		::System::Single maxScale; // 0x74
		::UnityEngine::Transform* _cachedEntityTransform; // 0x78
		::UnityEngine::Bounds _cachedBounds; // 0x80
		::System::Single _lastAdjustTime; // 0x98
		::System::Byte _padding3[0x4];
		::miHoYo::HYG::Entities::Entity _parentEntity; // 0xA0

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE__CTOR_OFFSET))(this);
		}

		::System::Void OnDisable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDISABLE_OFFSET))(this);
		}

		::miHoYo::HYG::Entities::Entity CreateDisplayEntityInternal(::System::UInt32 A798D77589A1327C)
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CREATEDISPLAYENTITYINTERNAL_OFFSET))(this, A798D77589A1327C);
		}

		::System::Void OnEnable()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONENABLE_OFFSET))(this);
		}

		::System::Void AdjustEntityTransform(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ADJUSTENTITYTRANSFORM_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void CreateDisplayEntity(::System::UInt32 A798D77589A1327C, ::System::Single EED4DD70C0016DB4, ::System::UInt32 BE9DCBDC2AB27370)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CREATEDISPLAYENTITY_OFFSET))(this, A798D77589A1327C, EED4DD70C0016DB4, BE9DCBDC2AB27370);
		}

		::System::Void PlayEntityAnimation(::System::String* F76087EBB39C3C8F, ::System::UInt32 A798D77589A1327C)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_PLAYENTITYANIMATION_OFFSET))(this, F76087EBB39C3C8F, A798D77589A1327C);
		}

		::System::Void OnUndither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONUNDITHER_OFFSET))(this, EE32B1CCBFAD5A5B);
		}

		::System::Void BindEvents()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_BINDEVENTS_OFFSET))(this);
		}

		::System::Void ClearDisplayObject()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CLEARDISPLAYOBJECT_OFFSET))(this);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void LoadAndDisplayObject(::System::UInt32 A798D77589A1327C, ::System::Single EED4DD70C0016DB4, ::System::UInt32 BE9DCBDC2AB27370)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_LOADANDDISPLAYOBJECT_OFFSET))(this, A798D77589A1327C, EED4DD70C0016DB4, BE9DCBDC2AB27370);
		}

		::UnityEngine::Vector3 CalculateTargetPosition(::UnityEngine::Bounds A8ED4D0DFAAA0FDA, ::System::Single B1448B566090D794)
		{
			return ((::UnityEngine::Vector3(*)(::PVOID, ::UnityEngine::Bounds, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATETARGETPOSITION_OFFSET))(this, A8ED4D0DFAAA0FDA, B1448B566090D794);
		}

		::miHoYo::HYG::Entities::Entity get_DisplayEntity()
		{
			return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_GET_DISPLAYENTITY_OFFSET))(this);
		}

		::UnityEngine::Bounds CalculateObjectBounds(::UnityEngine::Transform* A806677D39E62F3C)
		{
			return ((::UnityEngine::Bounds(*)(::PVOID, ::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATEOBJECTBOUNDS_OFFSET))(this, A806677D39E62F3C);
		}

		::System::Single CalculateScaleRatio(::UnityEngine::Bounds A8ED4D0DFAAA0FDA)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Bounds))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_CALCULATESCALERATIO_OFFSET))(this, A8ED4D0DFAAA0FDA);
		}

		::System::Void SetSceneAccessor(::miHoYo::HYG::GameSceneAccessor F2ADF63004A0E372)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameSceneAccessor))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_SETSCENEACCESSOR_OFFSET))(this, F2ADF63004A0E372);
		}

		::System::Void Update()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_UPDATE_OFFSET))(this);
		}

		::System::Void GetMeshComponentsRecursively(::UnityEngine::Transform* F5B2F180C19E1943, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>* E35B1F6BAC78D097, ::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>* F08FA69FDC3490DC)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Transform*, ::System::Collections::Generic::List_1<::UnityEngine::MeshFilter*>*, ::System::Collections::Generic::List_1<::UnityEngine::SkinnedMeshRenderer*>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_GETMESHCOMPONENTSRECURSIVELY_OFFSET))(this, F5B2F180C19E1943, E35B1F6BAC78D097, F08FA69FDC3490DC);
		}

		::System::Void OnDither(::miHoYo::HYG::Entities::Entity EE32B1CCBFAD5A5B, ::System::Single E3B0078CA5AFBE56)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ONDITHER_OFFSET))(this, EE32B1CCBFAD5A5B, E3B0078CA5AFBE56);
		}

		::System::Void AdjustDisplayArea()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ECOLOGICALDISPLAYCUBE_ADJUSTDISPLAYAREA_OFFSET))(this);
		}
	};
}
