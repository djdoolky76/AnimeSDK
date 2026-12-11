#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int XhsPostVisibilityType_TypeDefinitionIndex = 30856;

	enum class XhsPostVisibilityType : ::System::Int32
	{
		XhsPostVisibilityPublic = 0,
		XhsPostVisibilityOwnerOnly = 1,
		XhsPostVisibilityOwnerOnlyByMuip = 2,
		XhsPostVisibilityOwnerOnlyByAccountBan = 3,
	};
}
