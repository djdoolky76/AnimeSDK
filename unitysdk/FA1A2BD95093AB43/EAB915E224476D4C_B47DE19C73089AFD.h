#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncTaskMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter.h"
#include "unitysdk/System/ValueType.h"

namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }

#define FA1A2BD95093AB43_EAB915E224476D4C_B47DE19C73089AFD_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xAFD8220)
#define FA1A2BD95093AB43_EAB915E224476D4C_B47DE19C73089AFD_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0xAFD8890)

namespace FA1A2BD95093AB43
{
	inline static constexpr unsigned int EAB915E224476D4C_B47DE19C73089AFD_TypeDefinitionIndex = 5796;

	struct alignas(4) EAB915E224476D4C_B47DE19C73089AFD
	{
		::System::Runtime::CompilerServices::AsyncTaskMethodBuilder B0BBD5F0E1F25D60; // 0x10
		::System::Runtime::CompilerServices::TaskAwaiter A025A796E8359D4E; // 0x28
		::System::Int32 E4D79C9F8DCE8F33; // 0x30

		::System::Void A5513C38E79C17FF()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_B47DE19C73089AFD_A5513C38E79C17FF_OFFSET))(this);
		}

		::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + FA1A2BD95093AB43_EAB915E224476D4C_B47DE19C73089AFD_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
		}
	};
}
