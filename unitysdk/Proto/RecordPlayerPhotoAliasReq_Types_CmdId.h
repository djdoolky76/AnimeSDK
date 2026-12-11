#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int RecordPlayerPhotoAliasReq_Types_CmdId_TypeDefinitionIndex = 31751;

	enum class RecordPlayerPhotoAliasReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 323,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
