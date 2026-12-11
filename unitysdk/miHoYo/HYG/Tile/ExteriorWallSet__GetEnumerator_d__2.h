#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfigTemplate; }
namespace miHoYo::HYG::Tile { class ExteriorWallSet; }

#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_MOVENEXT_OFFSET UNITYSDK_OFFSET(0x88A09B0)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88A0A60)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0x88A0AA0)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0x88A0A70)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0x88A09A0)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2__CTOR_OFFSET UNITYSDK_OFFSET(0x88A0990)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallSet__GetEnumerator_d__2_TypeDefinitionIndex = 19518;

	class ExteriorWallSet__GetEnumerator_d__2 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Tile::ExteriorWallConfigTemplate*>* __7__wrap1; // 0x10
		::miHoYo::HYG::Tile::ExteriorWallSet* __4__this; // 0x18
		::miHoYo::HYG::Tile::ExteriorWallConfig* __2__current; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __7__wrap2; // 0x2C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::Tile::ExteriorWallConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_Tile_ExteriorWallConfig__get_Current()
		{
			return ((::miHoYo::HYG::Tile::ExteriorWallConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_TILE_EXTERIORWALLCONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__GETENUMERATOR_D__2_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
