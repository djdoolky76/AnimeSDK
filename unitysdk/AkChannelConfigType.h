#pragma once
#include "unitysdk/unitysdk.h"

inline static constexpr unsigned int AkChannelConfigType_TypeDefinitionIndex = 55880;

enum class AkChannelConfigType : ::System::Int32
{
	AK_ChannelConfigType_Anonymous = 0,
	AK_ChannelConfigType_Standard = 1,
	AK_ChannelConfigType_Ambisonic = 2,
	AK_ChannelConfigType_Objects = 3,
	AK_ChannelConfigType_Last = 4,
	AK_ChannelConfigType_UseDeviceMain = 14,
	AK_ChannelConfigType_UseDevicePassthrough = 15,
};
