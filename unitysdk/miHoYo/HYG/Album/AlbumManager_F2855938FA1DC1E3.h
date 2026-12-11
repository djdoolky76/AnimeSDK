#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }
namespace miHoYo::HYG::Album { class AlbumManager; }
namespace miHoYo::HYG::Album { class AlbumManager_AA083572B306DAAC; }

#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2855938FA1DC1E3_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xC07B440)
#define MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2855938FA1DC1E3_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xC07B8A0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int AlbumManager_F2855938FA1DC1E3_TypeDefinitionIndex = 11405;

	struct alignas(8) AlbumManager_F2855938FA1DC1E3
	{
		::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x10
		::miHoYo::HYG::Album::AlbumManager* BC616BB28EA26010; // 0x18
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x20
		::miHoYo::HYG::Album::AlbumManager_AA083572B306DAAC* B374044DB14732DA; // 0x40
		::System::String* F09D0AB7E4ED58F9; // 0x48
		::System::Action_1<::System::Boolean>* B3D271288425E9AB; // 0x50
		::System::Int32 E4D79C9F8DCE8F33; // 0x58

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2855938FA1DC1E3_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_ALBUMMANAGER_F2855938FA1DC1E3_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
