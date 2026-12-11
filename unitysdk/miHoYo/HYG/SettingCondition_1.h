#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int SettingCondition_1_TypeDefinitionIndex = 7592;

	template <typename T>
	class SettingCondition_1 : public ::System::Object
	{
	public:
		::System::Boolean bEnable; // 0x0
		::System::String* Comment; // 0x0
		T _cache; // 0x0
	};
}
