#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Newtonsoft/Json/Serialization/DefaultContractResolver.h"

namespace miHoYo::HYG
{
	inline static constexpr unsigned int JsonSettings_ShouldSerializeContractResolver_1_TypeDefinitionIndex = 31101;

	template <typename T>
	class JsonSettings_ShouldSerializeContractResolver_1 : public ::Newtonsoft::Json::Serialization::DefaultContractResolver
	{
	public:
	};
}
