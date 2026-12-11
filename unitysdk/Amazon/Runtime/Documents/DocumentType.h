#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Documents
{
	inline static constexpr unsigned int DocumentType_TypeDefinitionIndex = 41535;

	enum class DocumentType : ::System::Int32
	{
		Null = 0,
		Bool = 1,
		Dictionary = 10,
		Double = 100,
		Int = 1000,
		Long = 10000,
		List = 100000,
		String = 1000000,
	};
}
