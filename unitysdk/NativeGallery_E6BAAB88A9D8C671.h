#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder_1.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }

#define NATIVEGALLERY_E6BAAB88A9D8C671_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x143DBCF0)
#define NATIVEGALLERY_E6BAAB88A9D8C671_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x143DBEA0)

inline static constexpr unsigned int NativeGallery_E6BAAB88A9D8C671_TypeDefinitionIndex = 61475;

struct alignas(8) NativeGallery_E6BAAB88A9D8C671
{
	::System::Runtime::CompilerServices::AsyncTaskMethodBuilder_1<::UnityEngine::Texture2D*> B0BBD5F0E1F25D60; // 0x10
	::System::Byte _padding0[0x10];
	::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x28
	::System::Int32 EB77BF5F7B84434E; // 0x30
	::System::Int32 E4D79C9F8DCE8F33; // 0x34
	::System::Boolean F1C14989B7FBC6C5; // 0x38

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NATIVEGALLERY_E6BAAB88A9D8C671_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + NATIVEGALLERY_E6BAAB88A9D8C671_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
