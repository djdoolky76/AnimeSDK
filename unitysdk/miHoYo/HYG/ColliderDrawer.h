#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"
#include "unitysdk/UnityEngine/Vector3.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class BoxCollider; }
namespace UnityEngine { class CapsuleCollider; }
namespace UnityEngine { class Collider; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class SphereCollider; }

#define MIHOYO_HYG_COLLIDERDRAWER_COLLECTCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xBA105B0)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWALLCOLLIDERS_OFFSET UNITYSDK_OFFSET(0xBA127D0)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWBOX_OFFSET UNITYSDK_OFFSET(0xBA117C0)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWCAPSULE_OFFSET UNITYSDK_OFFSET(0xBA0FE10)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWCYLINDER_OFFSET UNITYSDK_OFFSET(0xBA103C0)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWHALFSPHERE_OFFSET UNITYSDK_OFFSET(0xBA0FA30)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWMESH_OFFSET UNITYSDK_OFFSET(0xBA10910)
#define MIHOYO_HYG_COLLIDERDRAWER_DRAWSPHERE_OFFSET UNITYSDK_OFFSET(0xBA112C0)
#define MIHOYO_HYG_COLLIDERDRAWER_MAXSCALE_OFFSET UNITYSDK_OFFSET(0xBA10210)
#define MIHOYO_HYG_COLLIDERDRAWER_ONDRAWGIZMOS_OFFSET UNITYSDK_OFFSET(0xBA12730)
#define MIHOYO_HYG_COLLIDERDRAWER__CTOR_OFFSET UNITYSDK_OFFSET(0xBA11700)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int ColliderDrawer_TypeDefinitionIndex = 9646;

	class ColliderDrawer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Boolean visualize; // 0x20
		::System::Byte _padding0[0x3];
		::UnityEngine::Color triggerColor; // 0x24
		::UnityEngine::Color colliderColor; // 0x34
		::System::Byte _padding1[0x4];
		::System::Collections::Generic::List_1<::UnityEngine::Collider*>* colliders; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER__CTOR_OFFSET))(this);
		}

		::System::Void DrawHalfSphere(::UnityEngine::Vector3 FDA3051A4860F5DD, ::System::Single AD4685B9D31C01D3, ::UnityEngine::Vector3 EB43923D60F530A4)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWHALFSPHERE_OFFSET))(this, FDA3051A4860F5DD, AD4685B9D31C01D3, EB43923D60F530A4);
		}

		::System::Void DrawCapsule(::UnityEngine::CapsuleCollider* E614031D5CF37302)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::CapsuleCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWCAPSULE_OFFSET))(this, E614031D5CF37302);
		}

		::System::Void CollectColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_COLLECTCOLLIDERS_OFFSET))(this);
		}

		::System::Void DrawMesh(::UnityEngine::MeshCollider* A026375FC01A6EAB)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::MeshCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWMESH_OFFSET))(this, A026375FC01A6EAB);
		}

		::System::Void DrawSphere(::UnityEngine::SphereCollider* F72389AAEE1EE831)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::SphereCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWSPHERE_OFFSET))(this, F72389AAEE1EE831);
		}

		::System::Single MaxScale(::UnityEngine::Vector3 BE6B880A8A179B1B)
		{
			return ((::System::Single(*)(::PVOID, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_MAXSCALE_OFFSET))(this, BE6B880A8A179B1B);
		}

		::System::Void DrawCylinder(::UnityEngine::Vector3 B431320FF5BB419B, ::UnityEngine::Vector3 EB393CFEBF10E7CF, ::System::Single AD4685B9D31C01D3)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWCYLINDER_OFFSET))(this, B431320FF5BB419B, EB393CFEBF10E7CF, AD4685B9D31C01D3);
		}

		::System::Void DrawBox(::UnityEngine::BoxCollider* BAED22E4ACFD742A)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::BoxCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWBOX_OFFSET))(this, BAED22E4ACFD742A);
		}

		::System::Void OnDrawGizmos()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_ONDRAWGIZMOS_OFFSET))(this);
		}

		::System::Void DrawAllColliders()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COLLIDERDRAWER_DRAWALLCOLLIDERS_OFFSET))(this);
		}
	};
}
