#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeMailAttachmentReq_Types_CmdId_TypeDefinitionIndex = 38085;

	enum class TakeMailAttachmentReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1709,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
