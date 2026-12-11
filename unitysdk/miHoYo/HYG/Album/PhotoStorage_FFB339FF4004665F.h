#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Album/PhotoImageFormat.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class PhotoStorage_ImagePixelSnapshot; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FFB339FF4004665F_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB8C4700)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FFB339FF4004665F_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8C4AC0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_FFB339FF4004665F_TypeDefinitionIndex = 9312;

	struct alignas(8) PhotoStorage_FFB339FF4004665F
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Il2CppArray<::System::Byte>*> B0BBD5F0E1F25D60; // 0x10
		::System::Byte _padding0[0x10];
		::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* A546F8ECDE6F0EBB; // 0x28
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> A025A796E8359D4E; // 0x30
		::System::String* EFF8DE3240CAF48C; // 0x38
		::System::Int32 E4D79C9F8DCE8F33; // 0x40
		::miHoYo::HYG::Album::PhotoImageFormat FE25F91B8C8E97FF; // 0x44
		::System::Int32 BB0A77866690F871; // 0x48

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FFB339FF4004665F_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FFB339FF4004665F_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
