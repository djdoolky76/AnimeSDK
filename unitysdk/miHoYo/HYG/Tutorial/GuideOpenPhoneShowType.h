#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::Tutorial
{
	inline static constexpr unsigned int GuideOpenPhoneShowType_TypeDefinitionIndex = 18923;

	enum class GuideOpenPhoneShowType : ::System::Int32
	{
		Default = 0,
		Download = 1,
		Update = 2,
		None = 3,
	};
}
