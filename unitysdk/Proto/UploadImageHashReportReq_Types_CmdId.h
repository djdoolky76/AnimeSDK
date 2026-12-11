#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadImageHashReportReq_Types_CmdId_TypeDefinitionIndex = 32949;

	enum class UploadImageHashReportReq_Types_CmdId : ::System::Int32
	{
		None = 0,
		CmdId = 10105,
		EnetChannelId = 0,
		EnetIsReliable = 1,
		IsAllowClient = 1,
	};
}
