#pragma once
#include "unitysdk/unitysdk.h"

namespace Proto
{
	inline static constexpr unsigned int UploadStorageType_TypeDefinitionIndex = 33584;

	enum class UploadStorageType : ::System::Int32
	{
		None = 0,
		Permanent = 1,
		Temp = 2,
		LongTerm = 3,
	};
}
