#pragma once
#include "unitysdk/unitysdk.h"

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChunkedUploadWrapperStream_ReadStrategy_TypeDefinitionIndex = 41218;

	enum class ChunkedUploadWrapperStream_ReadStrategy : ::System::Int32
	{
		ReadDirect = 0,
		ReadAndCopy = 1,
	};
}
