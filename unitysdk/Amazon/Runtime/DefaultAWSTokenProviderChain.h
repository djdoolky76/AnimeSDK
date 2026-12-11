#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { class IAWSTokenProvider; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System { class String; }
namespace System { template <typename T> class Lazy_1; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_GET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5CB920)
#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_SET_PROFILENAME_OFFSET UNITYSDK_OFFSET(0xD5CB930)
#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_TRYRESOLVETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD5CB940)
#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__CTOR_OFFSET UNITYSDK_OFFSET(0xD5CBA60)
#define AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN___CTOR_B__1_0_OFFSET UNITYSDK_OFFSET(0xD5CB830)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int DefaultAWSTokenProviderChain_TypeDefinitionIndex = 41193;

	class DefaultAWSTokenProviderChain : public ::System::Object
	{
	public:
		::System::String* _ProfileName_k__BackingField; // 0x10
		::System::Lazy_1<::Amazon::Runtime::IAWSTokenProvider*>* _chain; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN__CTOR_OFFSET))(this);
		}

		::Amazon::Runtime::IAWSTokenProvider* __ctor_b__1_0()
		{
			return ((::Amazon::Runtime::IAWSTokenProvider*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN___CTOR_B__1_0_OFFSET))(this);
		}

		::System::String* get_ProfileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_GET_PROFILENAME_OFFSET))(this);
		}

		::System::Void set_ProfileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_SET_PROFILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>* TryResolveTokenAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_DEFAULTAWSTOKENPROVIDERCHAIN_TRYRESOLVETOKENASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
