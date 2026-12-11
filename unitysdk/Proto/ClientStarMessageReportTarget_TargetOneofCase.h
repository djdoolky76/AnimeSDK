#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ClientStarMessageReportTarget_TargetOneofCase_TypeDefinitionIndex = 34678;

	enum class ClientStarMessageReportTarget_TargetOneofCase : ::System::Int32
	{
		None = 0,
		MessageGuid = 1,
		ReplyTarget = 2,
	};
}
