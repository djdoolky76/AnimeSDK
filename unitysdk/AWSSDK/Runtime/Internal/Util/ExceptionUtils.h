#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Net/HttpStatusCode.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Exception; }

#define AWSSDK_RUNTIME_INTERNAL_UTIL_EXCEPTIONUTILS_DETERMINEHTTPSTATUSCODE_OFFSET UNITYSDK_OFFSET(0xD5FF970)

namespace AWSSDK::Runtime::Internal::Util
{
	inline static constexpr unsigned int ExceptionUtils_TypeDefinitionIndex = 41326;

	class ExceptionUtils : public ::System::Object
	{
	public:
		static ::System::Nullable_1<::System::Net::HttpStatusCode> DetermineHttpStatusCode(::System::Exception* E0AE31CDB5AC59D6)
		{
			return ((::System::Nullable_1<::System::Net::HttpStatusCode>(*)(::System::Exception*))((::PBYTE)hIl2Cpp + AWSSDK_RUNTIME_INTERNAL_UTIL_EXCEPTIONUTILS_DETERMINEHTTPSTATUSCODE_OFFSET))(E0AE31CDB5AC59D6);
		}
	};
}
