#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class ILogger; }

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int ExceptionHandler_1_TypeDefinitionIndex = 41280;

	template <typename T>
	class ExceptionHandler_1 : public ::System::Object
	{
	public:
		::Amazon::Runtime::Internal::Util::ILogger* _logger; // 0x0
	};
}
