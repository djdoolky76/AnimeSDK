#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/YieldAwaitable_YieldAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace UnityEngine::Networking { class UnityWebRequestAsyncOperation; }

#define NATIVEGALLERY_E962D68A4DCE259E_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x143DBF00)
#define NATIVEGALLERY_E962D68A4DCE259E_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x143DCAB0)

inline static constexpr unsigned int NativeGallery_E962D68A4DCE259E_TypeDefinitionIndex = 61476;

struct alignas(8) NativeGallery_E962D68A4DCE259E
{
	::System::String* ADDF8C774ABA89BD; // 0x10
	::UnityEngine::Texture2D* B34C37A0CCF9CC80; // 0x18
	::System::String* A5B9A7C5F01B7D46; // 0x20
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::UnityEngine::Texture2D*> B0BBD5F0E1F25D60; // 0x28
	::System::Byte _padding0[0x10];
	::UnityEngine::Networking::UnityWebRequest* B46D95A8DF341292; // 0x40
	::UnityEngine::Networking::UnityWebRequestAsyncOperation* F950A258D0B3A24B; // 0x48
	::System::Boolean F1C14989B7FBC6C5; // 0x50
	::System::Runtime::CompilerServices::YieldAwaitable_YieldAwaiter A025A796E8359D4E; // 0x51
	::System::Byte _padding1[0x2];
	::System::Int32 E4D79C9F8DCE8F33; // 0x54
	::System::Int32 EB77BF5F7B84434E; // 0x58

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_E962D68A4DCE259E_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_E962D68A4DCE259E_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
