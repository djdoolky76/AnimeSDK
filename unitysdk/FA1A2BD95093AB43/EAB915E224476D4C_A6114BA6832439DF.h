#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine::Networking { class UnityWebRequest; }
namespace UnityEngine::Networking { class UnityWebRequestAsyncOperation; }

#define FA1A2BD95093AB43_EAB915E224476D4C_A6114BA6832439DF_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xAFD7C10)
#define FA1A2BD95093AB43_EAB915E224476D4C_A6114BA6832439DF_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xAFD8210)

namespace FA1A2BD95093AB43
{
	inline static constexpr unsigned int EAB915E224476D4C_A6114BA6832439DF_TypeDefinitionIndex = 5795;

	struct alignas(8) EAB915E224476D4C_A6114BA6832439DF
	{
		::UnityEngine::Networking::UnityWebRequestAsyncOperation* ADE823E93B6122C6; // 0x10
		::UnityEngine::Networking::UnityWebRequest* EEE104D11DE9DC0F; // 0x18
		::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x20
		::System::Runtime::CompilerServices::TaskAwaiter A025A796E8359D4E; // 0x40
		::System::Int32 E4D79C9F8DCE8F33; // 0x48

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_A6114BA6832439DF_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_A6114BA6832439DF_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
