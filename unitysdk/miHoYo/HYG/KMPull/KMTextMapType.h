#pragma once
#include "unitysdk/unitysdk.h"

namespace miHoYo::HYG::KMPull
{
	inline static constexpr unsigned int KMTextMapType_TypeDefinitionIndex = 25040;

	enum class KMTextMapType : ::System::Int32
	{
		UI = 1144028,
		Config = 1148975,
		Common = 1149201,
		Footprint = 1683937,
		ItemDescribe = 1683938,
		CodexDes = 1188292,
		TitleGender = 0,
		SourceDescription = 1,
	};
}
