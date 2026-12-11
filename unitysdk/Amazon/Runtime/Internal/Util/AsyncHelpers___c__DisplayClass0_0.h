#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Amazon::Runtime::Internal::Util { class AsyncHelpers_ExclusiveSynchronizationContext; }
namespace System { template <typename T> class Func_1; }
namespace System::Threading::Tasks { class Task; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0__CTOR_OFFSET UNITYSDK_OFFSET(0xD5883E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0__RUNSYNC_B__0_OFFSET UNITYSDK_OFFSET(0xD588930)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int AsyncHelpers___c__DisplayClass0_0_TypeDefinitionIndex = 40988;

	class AsyncHelpers___c__DisplayClass0_0 : public ::System::Object
	{
	public:
		::System::Func_1<::System::Threading::Tasks::Task*>* workItem; // 0x10
		::Amazon::Runtime::Internal::Util::AsyncHelpers_ExclusiveSynchronizationContext* synch; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0__CTOR_OFFSET))(this);
		}

		::System::Void _RunSync_b__0(::System::Object* FFBE49A82BA1ACC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_ASYNCHELPERS___C__DISPLAYCLASS0_0__RUNSYNC_B__0_OFFSET))(this, FFBE49A82BA1ACC4);
		}
	};
}
