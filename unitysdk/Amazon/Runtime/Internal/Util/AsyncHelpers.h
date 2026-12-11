#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Func_1; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_RUNSYNC_1_OFFSET UNITYSDK_OFFSET(0xD5881F0)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AsyncHelpers_TypeDefinitionIndex = 40991;

	class AsyncHelpers : public ::System::Object
	{
	public:
		static ::System::Void RunSync_1(::System::Func_1<::System::Threading::Tasks::Task*>* FB9C3D5143EDBFE0)
		{
			return ((::System::Void(*)(::System::Func_1<::System::Threading::Tasks::Task*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS_RUNSYNC_1_OFFSET))(FB9C3D5143EDBFE0);
		}
	};
}
