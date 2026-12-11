#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int SharePhotoReviewReq_Types_CmdId_TypeDefinitionIndex = 28021;

	enum class SharePhotoReviewReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1111,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
