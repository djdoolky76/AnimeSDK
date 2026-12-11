#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace miHoYo::HYG { class OverlayConfig; }
namespace miHoYo::HYG::Tile { class OverlayConfigTemplate; }

#define MIHOYO_HYG_TILE_OVERLAYSET_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB191490)
#define MIHOYO_HYG_TILE_OVERLAYSET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET UNITYSDK_OFFSET(0xB191580)
#define MIHOYO_HYG_TILE_OVERLAYSET__CTOR_OFFSET UNITYSDK_OFFSET(0xB191620)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int OverlaySet_TypeDefinitionIndex = 6549;

	class OverlaySet : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::Byte overlayId; // 0x18
		::System::Byte _padding0[0x7];
		::System::String* desc; // 0x20
		::Il2CppArray<::miHoYo::HYG::Tile::OverlayConfigTemplate*>* templates; // 0x28
		::UnityEngine::Color priorityColor; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET__CTOR_OFFSET))(this);
		}

		::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::OverlayConfig*>* GetEnumerator()
		{
			return ((::System::Collections::Generic::IEnumerator_1<::miHoYo::HYG::OverlayConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET_GETENUMERATOR_OFFSET))(this);
		}

		::System::Collections::IEnumerator* System_Collections_IEnumerable_GetEnumerator()
		{
			return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_OVERLAYSET_SYSTEM_COLLECTIONS_IENUMERABLE_GETENUMERATOR_OFFSET))(this);
		}
	};
}
