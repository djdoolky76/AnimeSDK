#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG { class OverlayConfig; }
namespace miHoYo::HYG::Tile { class OverlayConfigTemplate; }
namespace miHoYo::HYG::Tile { class OverlaySet; }

#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xB191660)
#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_OVERLAYCONFIG__GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB191710)
#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET UNITYSDK_OFFSET(0xB191750)
#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET UNITYSDK_OFFSET(0xB191720)
#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET UNITYSDK_OFFSET(0xB191650)
#define MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4__CTOR_OFFSET UNITYSDK_OFFSET(0xB191570)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlaySet__GetEnumerator_d__4_TypeDefinitionIndex = 6548;

	class OverlaySet__GetEnumerator_d__4 : public ::System::Object
	{
	public:
		::Il2CppArray<::miHoYo::HYG::Tile::OverlayConfigTemplate*>* __7__wrap1; // 0x10
		::miHoYo::HYG::OverlayConfig* __2__current; // 0x18
		::miHoYo::HYG::Tile::OverlaySet* __4__this; // 0x20
		::System::Int32 __1__state; // 0x28
		::System::Int32 __7__wrap2; // 0x2C

		::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
		}

		::System::Void System_IDisposable_Dispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_IDISPOSABLE_DISPOSE_OFFSET))(this);
		}

		::System::Boolean MoveNext()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_MOVENEXT_OFFSET))(this);
		}

		::miHoYo::HYG::OverlayConfig* System_Collections_Generic_IEnumerator_miHoYo_HYG_OverlayConfig__get_Current()
		{
			return ((::miHoYo::HYG::OverlayConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_GENERIC_IENUMERATOR_MIHOYO_HYG_OVERLAYCONFIG__GET_CURRENT_OFFSET))(this);
		}

		::System::Void System_Collections_IEnumerator_Reset()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_RESET_OFFSET))(this);
		}

		::System::Object* System_Collections_IEnumerator_get_Current()
		{
			return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__GETENUMERATOR_D__4_SYSTEM_COLLECTIONS_IENUMERATOR_GET_CURRENT_OFFSET))(this);
		}
	};
}
