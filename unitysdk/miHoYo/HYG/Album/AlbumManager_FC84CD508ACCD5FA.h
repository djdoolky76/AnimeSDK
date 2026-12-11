#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FC84CD508ACCD5FA_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC07B8B0)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_FC84CD508ACCD5FA_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xC07BEA0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_FC84CD508ACCD5FA_TypeDefinitionIndex = 11406;

	struct alignas(8) AlbumManager_FC84CD508ACCD5FA
	{
		::System::String* F09D0AB7E4ED58F9; // 0x10
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x18
		::UnityEngine::Texture2D* A2BC191DA90BEEE7; // 0x20
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x28
		::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x48
		::System::Int32 E4D79C9F8DCE8F33; // 0x50

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FC84CD508ACCD5FA_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_FC84CD508ACCD5FA_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
