#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int TakeMailAttachmentRsp_Types_CmdId_TypeDefinitionIndex = 33006;

	enum class TakeMailAttachmentRsp_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 1710,
		EnetChannelId = 0,
		EnetIsReliable = 1,
	};
}
