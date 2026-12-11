#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E497F259E1357791_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x864A020)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E497F259E1357791_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x864A460)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_E497F259E1357791_TypeDefinitionIndex = 279;

	struct alignas(8) CloudCachedPhoto_E497F259E1357791
	{
		::System::Threading::Tasks::Task_1<::System::Boolean>* BBB93D19B9EEFDB8; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Threading::Tasks::Task*> A025A796E8359D4E; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x20
		::System::Int32 E4D79C9F8DCE8F33; // 0x38

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E497F259E1357791_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E497F259E1357791_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
