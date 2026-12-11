#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace miHoYo::HYG::Album { class CloudCachedPhoto_BBABE25531DC08C2; }
namespace miHoYo::HYG::Album { class TransferResult; }

#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_EB3F501B790487C3_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x86472D0)
#define MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_EB3F501B790487C3_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x86481F0)

namespace miHoYo::HYG::Album
{
	inline static constexpr unsigned int CloudCachedPhoto_BBABE25531DC08C2_EB3F501B790487C3_TypeDefinitionIndex = 271;

	struct alignas(8) CloudCachedPhoto_BBABE25531DC08C2_EB3F501B790487C3
	{
		::miHoYo::HYG::Album::CloudCachedPhoto_BBABE25531DC08C2* BC616BB28EA26010; // 0x10
		::miHoYo::HYG::Album::TransferResult* EA4F97DD668BF1E6; // 0x18
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x20
		::System::Runtime::CompilerServices::TaskAwaiter_1<::System::Object*> A025A796E8359D4E; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_EB3F501B790487C3_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ALBUM_CLOUDCACHEDPHOTO_BBABE25531DC08C2_EB3F501B790487C3_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
