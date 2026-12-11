#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EFC848BD0951ECB2_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB8C5100)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EFC848BD0951ECB2_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8C53D0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_EFC848BD0951ECB2_TypeDefinitionIndex = 9314;

	struct alignas(8) PhotoStorage_EFC848BD0951ECB2
	{
		::System::String* EFF8DE3240CAF48C; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::UnityEngine::Texture2D*> B0BBD5F0E1F25D60; // 0x18
		::System::Byte _padding0[0x10];
		::System::String* BCC3C84A636A1A4E; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> A025A796E8359D4E; // 0x38
		::System::Threading::CancellationToken F1DBA2B15F6F3AC5; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EFC848BD0951ECB2_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EFC848BD0951ECB2_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
