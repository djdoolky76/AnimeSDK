#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/Threading/CancellationToken.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class PhotoStorage_EF4A663FEBB250C3; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FDD8C1BA38C34D6D_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB8C4B20)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FDD8C1BA38C34D6D_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8C50A0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_FDD8C1BA38C34D6D_TypeDefinitionIndex = 9313;

	struct alignas(8) PhotoStorage_FDD8C1BA38C34D6D
	{
		::System::String* EFF8DE3240CAF48C; // 0x10
		::System::Threading::CancellationToken F1DBA2B15F6F3AC5; // 0x18
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::Il2CppArray<::System::Byte>*> B0BBD5F0E1F25D60; // 0x20
		::System::Byte _padding0[0x10];
		::miHoYo::HYG::Album::PhotoStorage_EF4A663FEBB250C3* B374044DB14732DA; // 0x38
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> E9AF1C7BDC0E24B1; // 0x40
		::System::Runtime::CompilerServices::TaskAwaiter_1<::Il2CppArray<::System::Byte>*> A025A796E8359D4E; // 0x48
		::System::String* BCC3C84A636A1A4E; // 0x50
		::System::Int32 E4D79C9F8DCE8F33; // 0x58

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FDD8C1BA38C34D6D_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_FDD8C1BA38C34D6D_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
