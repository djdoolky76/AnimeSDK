#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Album/CloudCachedPhoto_DownloadSaveTasks.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE87F63FC3FD2596_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x8649B30)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE87F63FC3FD2596_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x8649FC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_AE87F63FC3FD2596_TypeDefinitionIndex = 278;

	struct alignas(8) CloudCachedPhoto_AE87F63FC3FD2596
	{
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> A025A796E8359D4E; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Object*> B0BBD5F0E1F25D60; // 0x18
		::System::Byte _padding0[0x10];
		::miHoYo::HYG::Album::CloudCachedPhoto_DownloadSaveTasks AABFBDD7F5FBDAC4; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter E9AF1C7BDC0E24B1; // 0x50
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x58
		::System::Boolean ABF44FE1437DF608; // 0x60
		::System::Boolean A1F60B95E9B2F0C4; // 0x61
		::System::Boolean E2BF777B9726CAE4; // 0x62
		::System::Byte _padding1[0x1];
		::System::Int32 E4D79C9F8DCE8F33; // 0x64

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE87F63FC3FD2596_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE87F63FC3FD2596_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
