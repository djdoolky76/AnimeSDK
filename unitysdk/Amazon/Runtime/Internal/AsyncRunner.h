#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class Action; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER_RUN_OFFSET UNITYSDK_OFFSET(0xD600A00)

namespace Amazon::Runtime::Internal
{
	inline static constexpr unsigned int AsyncRunner_TypeDefinitionIndex = 41340;

	class AsyncRunner : public ::System::Object
	{
	public:
		static ::System::Threading::Tasks::Task* Run(::System::Action* B68FE63E3C4511BA, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task*(*)(::System::Action*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_ASYNCRUNNER_RUN_OFFSET))(B68FE63E3C4511BA, F1DBA2B15F6F3AC5);
		}
	};
}
