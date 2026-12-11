#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo
{
	inline static constexpr unsigned int JsonPicker_1_TypeDefinitionIndex = 14635;

	template <typename T>
	class JsonPicker_1 : public ::System::Object
	{
	public:
		::System::String* _assetGuid; // 0x0
		::System::String* _assetPath; // 0x0
		::System::String* _cacheGuidPath; // 0x0
		::System::String* _cacheGuid; // 0x0
	};
}
