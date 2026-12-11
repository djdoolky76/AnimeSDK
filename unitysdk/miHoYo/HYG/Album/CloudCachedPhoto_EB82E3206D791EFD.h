#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EB82E3206D791EFD_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x8649730)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EB82E3206D791EFD_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x8649B20)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_EB82E3206D791EFD_TypeDefinitionIndex = 277;

	struct alignas(8) CloudCachedPhoto_EB82E3206D791EFD
	{
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x10
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x18
		::System::String* E072C1C6AEFA83C0; // 0x38
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> A025A796E8359D4E; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48
		::System::Int32 BA5D5CDA73A672EC; // 0x4C

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EB82E3206D791EFD_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_EB82E3206D791EFD_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
