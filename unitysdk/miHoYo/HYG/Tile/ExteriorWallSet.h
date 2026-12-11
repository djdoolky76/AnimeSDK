#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfig; }
namespace miHoYo::HYG::Tile { class ExteriorWallConfigTemplate; }

#define MIHOYO_HYG_TILE_EXTERIORWALLSET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x88A08B0)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0x88A0810)
#define MIHOYO_HYG_TILE_EXTERIORWALLSET__CTOR_OFFSET UNITYSDK_OFFSET(0x88A07E0)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int ExteriorWallSet_TypeDefinitionIndex = 19519;

	class ExteriorWallSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::Il2CppArray<::miHoYo::HYG::Tile::ExteriorWallConfigTemplate*>* templates; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET__CTOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::ExteriorWallConfig*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::Tile::ExteriorWallConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_EXTERIORWALLSET_GETENUMERATOR_OFFSET))(this);
		}
	};
}
