#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Runtime::ExceptionServices { class ExceptionDispatchInfo; }

namespace System::Net
{
	inline static constexpr unsigned int WebCompletionSource_1_Result_TypeDefinitionIndex = 50255;

	template <typename T>
	class WebCompletionSource_1_Result : public ::System::Object
	{
	public:
		::System::Object* _Status_k__BackingField; // 0x0
		::System::Runtime::ExceptionServices::ExceptionDispatchInfo* _Error_k__BackingField; // 0x0
		T _Argument_k__BackingField; // 0x0
	};
}
