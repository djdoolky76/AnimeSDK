#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/ScriptableObject.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Tile { class DecalConfigTemplate; }

#define MIHOYO_HYG_TILE_DECALSET__CTOR_OFFSET UNITYSDK_OFFSET(0x88B9330)

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int DecalSet_TypeDefinitionIndex = 19552;

	class DecalSet : public ::UnityEngine::ScriptableObject
	{
	public:
		::System::String* desc; // 0x18
		::System::Collections::Generic::List_1<::miHoYo::HYG::Tile::DecalConfigTemplate*>* configTemplates; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_TILE_DECALSET__CTOR_OFFSET))(this);
		}
	};
}
