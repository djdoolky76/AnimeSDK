#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PlayerBirthdayPhotoReq_Types_CmdId_TypeDefinitionIndex = 30684;

	enum class PlayerBirthdayPhotoReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10321,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
