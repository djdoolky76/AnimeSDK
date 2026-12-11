#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int PhotoAuditBizType_TypeDefinitionIndex = 26221;

	enum class PhotoAuditBizType : ::System::Int32
	{
		None = 0,
		LikedPhoto = 1,
		XhsPost = 2,
		BazzarPhoto = 3,
		BestiePhoto = 4,
		BazzarSignPhoto = 5,
		SharePhoto = 6,
		XhsHomepageBg = 7,
		NpcDiary = 8,
		StationPromo = 9,
		BlueprintCover = 10,
		ReportViewSnapshot = 20,
	};
}
