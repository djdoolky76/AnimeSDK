#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }
namespace UnityEngine { class MeshCollider; }
namespace UnityEngine { class Transform; }

#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_EBC82160F06F001B_OFFSET UNITYSDK_OFFSET(0xA42B7E0)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_ED6628643E3F7B63_OFFSET UNITYSDK_OFFSET(0xA42B070)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_F71CB48B860EFC63_OFFSET UNITYSDK_OFFSET(0xA42B660)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_F85994CFEF066409_OFFSET UNITYSDK_OFFSET(0xA42AC00)
#define MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B__CCTOR_OFFSET UNITYSDK_OFFSET(0xA42B9D0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int CombinedColliderTool_BAA088AC6D48AD8B_TypeDefinitionIndex = 24878;

	class CombinedColliderTool_BAA088AC6D48AD8B : public ::System::Object
	{
	public:
		static ::UnityEngine::Transform** StaticGet_BBE642633BCCD547()
		{
			return (::UnityEngine::Transform**)Il2CppClass::FromTypeDefinitionIndex(CombinedColliderTool_BAA088AC6D48AD8B_TypeDefinitionIndex)->GetStaticField(0xA3C0, 2);
		}
		static ::System::Collections::Generic::HashSet_1<::System::Int32>** StaticGet_F804F267610BEDDC()
		{
			return (::System::Collections::Generic::HashSet_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(CombinedColliderTool_BAA088AC6D48AD8B_TypeDefinitionIndex)->GetStaticField(0xA3C8, 2);
		}
		static ::System::Collections::Generic::Queue_1<::System::Object*>** StaticGet_E68CFAAAAF663FC4()
		{
			return (::System::Collections::Generic::Queue_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(CombinedColliderTool_BAA088AC6D48AD8B_TypeDefinitionIndex)->GetStaticField(0xA3D0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B__CCTOR_OFFSET))();
		}

		static ::UnityEngine::Transform* F71CB48B860EFC63()
		{
			return ((::UnityEngine::Transform*(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_F71CB48B860EFC63_OFFSET))();
		}

		static ::UnityEngine::MeshCollider* F85994CFEF066409(::UnityEngine::Transform* EF161BAA3C9EB0E2)
		{
			return ((::UnityEngine::MeshCollider*(*)(::UnityEngine::Transform*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_F85994CFEF066409_OFFSET))(EF161BAA3C9EB0E2);
		}

		static ::System::Void ED6628643E3F7B63(::UnityEngine::MeshCollider* A026375FC01A6EAB)
		{
			return ((::System::Void(*)(::UnityEngine::MeshCollider*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_ED6628643E3F7B63_OFFSET))(A026375FC01A6EAB);
		}

		static ::System::Void EBC82160F06F001B()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_COMBINEDCOLLIDERTOOL_BAA088AC6D48AD8B_EBC82160F06F001B_OFFSET))();
		}
	};
}
