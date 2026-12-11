#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E3BB7BF79B40E831_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x8648AA0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E3BB7BF79B40E831_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x8648F90)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_E3BB7BF79B40E831_TypeDefinitionIndex = 275;

	struct alignas(8) CloudCachedPhoto_E3BB7BF79B40E831
	{
		::System::String* AB15D141AA907F63; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::UnityEngine::Texture2D*> B0BBD5F0E1F25D60; // 0x20
		::System::Byte _padding0[0x10];
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x38
		::System::String* F3750C4E81B54C2E; // 0x40
		::System::Threading::CancellationToken A4C19CAA06F8B520; // 0x48
		::System::Int32 E4D79C9F8DCE8F33; // 0x50

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E3BB7BF79B40E831_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_E3BB7BF79B40E831_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
