#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto_AE9A71C24B37AA73; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F08FAB4EC3A7BD3F_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x8648490)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F08FAB4EC3A7BD3F_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x8648A90)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_F08FAB4EC3A7BD3F_TypeDefinitionIndex = 274;

	struct alignas(8) CloudCachedPhoto_F08FAB4EC3A7BD3F
	{
		::System::Action_2<::System::Boolean, ::System::String*>* B3D271288425E9AB; // 0x10
		::miHoYo::HYG::Album::CloudCachedPhoto* BC616BB28EA26010; // 0x18
		::miHoYo::HYG::Album::CloudCachedPhoto_AE9A71C24B37AA73* B374044DB14732DA; // 0x20
		::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x28
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x30
		::System::Int32 E4D79C9F8DCE8F33; // 0x50

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F08FAB4EC3A7BD3F_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_F08FAB4EC3A7BD3F_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
