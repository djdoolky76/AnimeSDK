#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class PhotoStorage_B0F75509DCE327BA; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B17ED2B1AC33F323_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB8C5430)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B17ED2B1AC33F323_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8C5930)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_B17ED2B1AC33F323_TypeDefinitionIndex = 9315;

	struct alignas(8) PhotoStorage_B17ED2B1AC33F323
	{
		::System::String* EFF8DE3240CAF48C; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter E9AF1C7BDC0E24B1; // 0x18
		::System::String* B143183874707C41; // 0x20
		::miHoYo::HYG::Album::PhotoStorage_B0F75509DCE327BA* B374044DB14732DA; // 0x28
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Boolean> B0BBD5F0E1F25D60; // 0x30
		::System::Byte _padding0[0x10];
		::Il2CppArray<::System::Byte>* B2386D72DF56B69A; // 0x48
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Boolean> A025A796E8359D4E; // 0x50
		::System::Int32 E4D79C9F8DCE8F33; // 0x58

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B17ED2B1AC33F323_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_B17ED2B1AC33F323_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
