#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int FakeDropActionType_TypeDefinitionIndex = 33726;

	enum class FakeDropActionType : ::System::Int32
	{
		FakeDropActionNone = 0,
		FakeDropActionGrantVirtualItem = 1,
	};
}
