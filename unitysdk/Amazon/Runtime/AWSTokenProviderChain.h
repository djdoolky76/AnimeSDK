#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class IAWSTokenProvider; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN_TRYRESOLVETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD665E40)
#define AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD665DE0)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int AWSTokenProviderChain_TypeDefinitionIndex = 41638;

	class AWSTokenProviderChain : public ::System::Object
	{
	public:
		::Il2CppArray<::Amazon::Runtime::IAWSTokenProvider*>* _chain; // 0x10

		::System::Void _ctor(::Il2CppArray<::Amazon::Runtime::IAWSTokenProvider*>* E299FF0918F81193)
		{
			return ((::System::Void(*)(::PVOID, ::Il2CppArray<::Amazon::Runtime::IAWSTokenProvider*>*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN__CTOR_OFFSET))(this, E299FF0918F81193);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>* TryResolveTokenAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_AWSTOKENPROVIDERCHAIN_TRYRESOLVETOKENASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
