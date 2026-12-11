#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tile { class StructureConfig; }
namespace miHoYo::HYG::Tile { class StructureConfigTemplate; }
namespace miHoYo::HYG::Tile { class StructureSet; }

#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88DDFC0)
#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_STRUCTURECONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88DE070)
#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88DE0B0)
#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x88DE080)
#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x88DDFB0)
#define MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3__CTOR_OFFSET UNITYSDK_OFFSET(0x88DDF00)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int StructureSet__GetEnumerator_d__3_TypeDefinitionIndex = 19626;

	class StructureSet__GetEnumerator_d__3 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Tile::StructureConfigTemplate*>* __7__wrap1; // 0x10
		::miHoYo::HYG::Tile::StructureConfig* __2__current; // 0x18
		::miHoYo::HYG::Tile::StructureSet* __4__this; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __7__wrap2; // 0x2C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::StructureConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_StructureConfig__get_Current()
		{
			return ((::miHoYo::HYG::Tile::StructureConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_STRUCTURECONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_STRUCTURESET__GETENUMERATOR_D__3_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
