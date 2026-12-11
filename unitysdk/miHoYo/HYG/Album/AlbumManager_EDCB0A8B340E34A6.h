#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EDCB0A8B340E34A6_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC07AFF0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_EDCB0A8B340E34A6_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xC07B430)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_EDCB0A8B340E34A6_TypeDefinitionIndex = 11404;

	struct alignas(8) AlbumManager_EDCB0A8B340E34A6
	{
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x10
		::System::String* A4B2482ACF53D42D; // 0x30
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Collections::Generic::List_1<::System::String*>*> A025A796E8359D4E; // 0x38
		::System::Action_1<::System::Collections::Generic::List_1<::System::String*>*>* B3D271288425E9AB; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EDCB0A8B340E34A6_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_EDCB0A8B340E34A6_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
