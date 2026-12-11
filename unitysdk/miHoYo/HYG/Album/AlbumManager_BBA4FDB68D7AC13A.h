#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BBA4FDB68D7AC13A_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC07AA50)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_BBA4FDB68D7AC13A_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xC07AF90)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_BBA4FDB68D7AC13A_TypeDefinitionIndex = 11403;

	struct alignas(8) AlbumManager_BBA4FDB68D7AC13A
	{
		::System::Collections::Generic::List_1<::System::String*>* EAAD61B7728545F7; // 0x10
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::System::Collections::Generic::List_1<::System::String*>*> B0BBD5F0E1F25D60; // 0x18
		::System::Byte _padding0[0x10];
		::System::Collections::Generic::List_1<::System::String*>* E0566E7F6672FF25; // 0x30
		::System::Object* A025A796E8359D4E; // 0x38
		::System::Byte _padding1[0x8];
		::System::Int32 E4D79C9F8DCE8F33; // 0x48
		::System::Int32 A2384116060FD78F; // 0x4C

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BBA4FDB68D7AC13A_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_BBA4FDB68D7AC13A_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
