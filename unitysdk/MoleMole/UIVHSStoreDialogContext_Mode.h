#pragma once
#include "unitysdk/unitysdk.h"

namespace MoleMole
{
	inline static constexpr unsigned int UIVHSStoreDialogContext_Mode_TypeDefinitionIndex = 42187;

	enum class UIVHSStoreDialogContext_Mode : ::System::Int32
	{
		Recommand = 1,
		Sale = 0,
		Limit = 2,
	};
}
