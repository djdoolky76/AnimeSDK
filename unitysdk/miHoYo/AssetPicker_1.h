#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo
{
	inline static constexpr unsigned int AssetPicker_1_TypeDefinitionIndex = 22645;

	template <typename T>
	class AssetPicker_1 : public ::System::Object
	{
	public:
		::System::String* assetPath; // 0x0
	};
}
