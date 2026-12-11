#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ChannelIdType_TypeDefinitionIndex = 26839;

	enum class ChannelIdType : ::System::Int32
	{
		ChannelIdNone = 0,
		ChannelIdMihoyo = 1,
		ChannelIdXiaomi = 11,
		ChannelIdCoolpad = 12,
		ChannelIdYyb = 13,
		ChannelIdBili = 14,
		ChannelIdHuawei = 15,
		ChannelIdMeizu = 16,
		ChannelId360 = 17,
		ChannelIdOppo = 18,
		ChannelIdVivo = 19,
		ChannelIdUc = 20,
		ChannelIdLenovo = 22,
		ChannelIdJinli = 23,
		ChannelIdBaidu = 25,
		ChannelIdDangle = 26,
	};
}
