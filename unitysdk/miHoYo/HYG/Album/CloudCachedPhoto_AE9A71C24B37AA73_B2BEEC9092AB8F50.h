#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto_AE9A71C24B37AA73; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_B2BEEC9092AB8F50_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x8646900)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_B2BEEC9092AB8F50_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x8646D60)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_AE9A71C24B37AA73_B2BEEC9092AB8F50_TypeDefinitionIndex = 267;

	struct alignas(8) CloudCachedPhoto_AE9A71C24B37AA73_B2BEEC9092AB8F50
	{
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x10
		::miHoYo::HYG::Album::CloudCachedPhoto_AE9A71C24B37AA73* BC616BB28EA26010; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x38
		::System::Int32 E4D79C9F8DCE8F33; // 0x40
		::System::Boolean B43ACA30C7AD4716; // 0x44

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_B2BEEC9092AB8F50_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_AE9A71C24B37AA73_B2BEEC9092AB8F50_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
