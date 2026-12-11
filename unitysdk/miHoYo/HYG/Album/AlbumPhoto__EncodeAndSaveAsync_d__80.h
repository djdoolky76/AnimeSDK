#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class PhotoStorage_ImagePixelSnapshot; }

#define MIHOYO_HYG_ALBUM_ALBUMPHOTO__ENCODEANDSAVEASYNC_D__80_MOVENEXT_OFFSET UNITYSDK_OFFSET(0xD2A20C0)
#define MIHOYO_HYG_ALBUM_ALBUMPHOTO__ENCODEANDSAVEASYNC_D__80_SETSTATEMACHINE_OFFSET UNITYSDK_OFFSET(0xD2A2CB0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumPhoto__EncodeAndSaveAsync_d__80_TypeDefinitionIndex = 17872;

	struct alignas(8) AlbumPhoto__EncodeAndSaveAsync_d__80
	{
		::System::String* uploadFilePath; // 0x10
		::System::String* photoFilePath; // 0x18
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> __u__1; // 0x20
		::Il2CppArray<::System::Byte>* _uploadData_5__2; // 0x28
		::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* thumbnailSnapshot; // 0x30
		::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* photoSnapshot; // 0x38
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder; // 0x40
		::System::Action_1<::System::Boolean>* callback; // 0x60
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> __u__2; // 0x68
		::System::String* thumbnailFilePath; // 0x70
		::miHoYo::HYG::Album::PhotoStorage_ImagePixelSnapshot* uploadSnapshot; // 0x78
		::System::UInt64 photoIdForLog; // 0x80
		::System::Int32 __1__state; // 0x88

		::System::Void MoveNext()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO__ENCODEANDSAVEASYNC_D__80_MOVENEXT_OFFSET))(this);
		}

		::System::Void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMPHOTO__ENCODEANDSAVEASYNC_D__80_SETSTATEMACHINE_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
