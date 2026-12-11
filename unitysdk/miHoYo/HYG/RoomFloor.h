#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/RaycastHit.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GameObject; }

#define MIHOYO_HYG_ROOMFLOOR_INITFLOOR_OFFSET UNITYSDK_OFFSET(0x9DFC9C0)
#define MIHOYO_HYG_ROOMFLOOR_ISOBJECTONFLOOR_OFFSET UNITYSDK_OFFSET(0x9DFD060)
#define MIHOYO_HYG_ROOMFLOOR__CTOR_OFFSET UNITYSDK_OFFSET(0x9DFD200)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int RoomFloor_TypeDefinitionIndex = 23013;

	class RoomFloor : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::UnityEngine::GameObject*>* floors; // 0x10
		::System::Int32 _floorLayer; // 0x18
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::HashSet_1<::UnityEngine::GameObject*>* _floorColliderObjs; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMFLOOR__CTOR_OFFSET))(this);
		}

		::System::Void InitFloor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMFLOOR_INITFLOOR_OFFSET))(this);
		}

		::System::Boolean IsObjectOnFloor(::Il2CppArray<::UnityEngine::RaycastHit>* A3CCDD72A34DAE04, ::System::Int32 BBADE8C0F6046688, ::System::Single& A68E86BA29CAD11C)
		{
			return ((::System::Boolean(*)(::PVOID, ::Il2CppArray<::UnityEngine::RaycastHit>*, ::System::Int32, ::System::Single&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ROOMFLOOR_ISOBJECTONFLOOR_OFFSET))(this, A3CCDD72A34DAE04, BBADE8C0F6046688, A68E86BA29CAD11C);
		}
	};
}
