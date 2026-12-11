#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace Amazon::Runtime { class AWSToken; }
namespace Amazon::Runtime { template <typename T> class TryResponse_1; }
namespace System { class String; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define AMAZON_RUNTIME_STATICTOKENPROVIDER_ISTOKENUNEXPIRED_OFFSET UNITYSDK_OFFSET(0xD629960)
#define AMAZON_RUNTIME_STATICTOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET UNITYSDK_OFFSET(0xD6299D0)
#define AMAZON_RUNTIME_STATICTOKENPROVIDER__CTOR_OFFSET UNITYSDK_OFFSET(0xD629B20)

namespace Amazon::Runtime
{
	inline static constexpr unsigned int StaticTokenProvider_TypeDefinitionIndex = 41466;

	class StaticTokenProvider : public ::System::Object
	{
	public:
		::System::String* _token; // 0x10
		::System::Nullable_1<::System::DateTime> _expiration; // 0x18

		::System::Void _ctor(::System::String* A4C19CAA06F8B520, ::System::Nullable_1<::System::DateTime> A7C657FDA5B3E7ED)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::Nullable_1<::System::DateTime>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STATICTOKENPROVIDER__CTOR_OFFSET))(this, A4C19CAA06F8B520, A7C657FDA5B3E7ED);
		}

		::System::Boolean IsTokenUnexpired()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STATICTOKENPROVIDER_ISTOKENUNEXPIRED_OFFSET))(this);
		}

		::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>* TryResolveTokenAsync(::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
		{
			return ((::System::Threading::Tasks::Task_1<::Amazon::Runtime::TryResponse_1<::Amazon::Runtime::AWSToken*>*>*(*)(::PVOID, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_STATICTOKENPROVIDER_TRYRESOLVETOKENASYNC_OFFSET))(this, F1DBA2B15F6F3AC5);
		}
	};
}
