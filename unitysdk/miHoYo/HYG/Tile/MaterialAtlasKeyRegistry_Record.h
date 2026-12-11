#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }

namespace miHoYo::HYG::Tile
{
	inline static constexpr unsigned int MaterialAtlasKeyRegistry_Record_TypeDefinitionIndex = 7296;

	struct alignas(8) MaterialAtlasKeyRegistry_Record
	{
		::System::String* materialGuid; // 0x10
		::System::Int32 atlasEntryKey; // 0x18
	};
}
