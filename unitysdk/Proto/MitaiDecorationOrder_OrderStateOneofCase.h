#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int MitaiDecorationOrder_OrderStateOneofCase_TypeDefinitionIndex = 31936;

	enum class MitaiDecorationOrder_OrderStateOneofCase : ::System::Int32
	{
		None = 0,
		ReleaseTimestamp = 100,
		AcceptState = 101,
		FinishTimestamp = 102,
		Visible = 111,
		Release = 112,
		Accept = 113,
		Finish = 114,
	};
}
