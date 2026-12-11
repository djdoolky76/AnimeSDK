#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int ActivityJoinInfo_ContentOneofCase_TypeDefinitionIndex = 35947;

	enum class ActivityJoinInfo_ContentOneofCase : ::System::Int32
	{
		None = 0,
		MusicId = 1001,
		AppraisalItemGuid = 1002,
		MusicVoteInfo = 1003,
	};
}
