#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Newtonsoft::Json { class JsonSerializerSettings; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JsonTool___c__DisplayClass10_0_1_TypeDefinitionIndex = 31070;

	template <typename T>
	class JsonTool___c__DisplayClass10_0_1 : public ::System::Object
	{
	public:
		::Newtonsoft::Json::JsonSerializerSettings* readSetting; // 0x0
		::Newtonsoft::Json::JsonSerializerSettings* writeSetting; // 0x0
	};
}
