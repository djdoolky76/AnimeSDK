#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class PhotoStorage_A6C912618D981FF1; }

#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EE09C7D90486AC98_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xB8C4180)
#define MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EE09C7D90486AC98_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xB8C46A0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int PhotoStorage_EE09C7D90486AC98_TypeDefinitionIndex = 9311;

	struct alignas(8) PhotoStorage_EE09C7D90486AC98
	{
		::System::Object* A025A796E8359D4E; // 0x10
		::System::Byte _padding0[0x8];
		::miHoYo::HYG::Album::PhotoStorage_A6C912618D981FF1* B374044DB14732DA; // 0x20
		::System::String* EFF8DE3240CAF48C; // 0x28
		::System::String* BCC3C84A636A1A4E; // 0x30
		::System::Object* E9AF1C7BDC0E24B1; // 0x38
		::System::Byte _padding1[0x8];
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::String*> B0BBD5F0E1F25D60; // 0x48
		::System::Byte _padding2[0x10];
		::System::Int32 E4D79C9F8DCE8F33; // 0x60

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EE09C7D90486AC98_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_PHOTOSTORAGE_EE09C7D90486AC98_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
