#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/Internal/Util/WrapperStream.h"

namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_NONDISPOSINGWRAPPERSTREAM_DISPOSE_OFFSET UNITYSDK_OFFSET(0xD59CF20)
#define AMAZON_RUNTIME_INTERNAL_UTIL_NONDISPOSINGWRAPPERSTREAM__CTOR_OFFSET UNITYSDK_OFFSET(0xD59CF30)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int NonDisposingWrapperStream_TypeDefinitionIndex = 41068;

	class NonDisposingWrapperStream : public ::Amazon::Runtime::Internal::Util::WrapperStream
	{
	public:
		::System::Void _ctor(::System::IO::Stream* E9A8843FBD08F1CB)
		{
			return ((::System::Void(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NONDISPOSINGWRAPPERSTREAM__CTOR_OFFSET))(this, E9A8843FBD08F1CB);
		}

		::System::Void Dispose(::System::Boolean F11C664A89D48698)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_NONDISPOSINGWRAPPERSTREAM_DISPOSE_OFFSET))(this, F11C664A89D48698);
		}
	};
}
