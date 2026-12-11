#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Tile { class StructureConfig; }
namespace miHoYo::HYG::Tile { class StructureConfigTemplate; }

#define MIHOYO_HYG_TILE_STRUCTURESET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x88DDE20)
#define MIHOYO_HYG_TILE_STRUCTURESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x88DDF10)
#define MIHOYO_HYG_TILE_STRUCTURESET__CTOR_OFFSET UNITYSDK_OFFSET(0x88DDDF0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureSet_TypeDefinitionIndex = 19627;

	class StructureSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Byte structureId; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x20
		::Il2CppArray<::miHoYo::HYG::Tile::StructureConfigTemplate*>* templates; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::StructureConfig*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::StructureConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
