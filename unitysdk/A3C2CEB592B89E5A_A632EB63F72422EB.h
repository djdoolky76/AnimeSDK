#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/CompilerServices/AsyncVoidMethodBuilder.h"
#include "unitysdk/System/Runtime/CompilerServices/TaskAwaiter_1.h"
#include "unitysdk/System/ValueType.h"

class A3C2CEB592B89E5A;
class A3C2CEB592B89E5A_E2EA2650B9548F71;
namespace System { class String; }
namespace System::Runtime::CompilerServices { class IAsyncStateMachine; }
namespace UnityEngine { class Texture2D; }

#define A3C2CEB592B89E5A_A632EB63F72422EB_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0x9CBB880)
#define A3C2CEB592B89E5A_A632EB63F72422EB_E8B61BE18EC0C4AB_OFFSET UNITYSDK_OFFSET(0x9CBC010)

inline static constexpr unsigned int A3C2CEB592B89E5A_A632EB63F72422EB_TypeDefinitionIndex = 22745;

struct alignas(8) A3C2CEB592B89E5A_A632EB63F72422EB
{
	::UnityEngine::Texture2D* A9AB895080FE0ED4; // 0x10
	::System::Runtime::CompilerServices::AsyncVoidMethodBuilder B0BBD5F0E1F25D60; // 0x18
	::System::String* E072C1C6AEFA83C0; // 0x38
	::A3C2CEB592B89E5A_E2EA2650B9548F71* B21E2FD5853694ED; // 0x40
	::System::String* F3750C4E81B54C2E; // 0x48
	::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityEngine::Texture2D*> A025A796E8359D4E; // 0x50
	::A3C2CEB592B89E5A* BC616BB28EA26010; // 0x58
	::System::Int32 E4D79C9F8DCE8F33; // 0x60

	::System::Void A5513C38E79C17FF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_A632EB63F72422EB_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::Void E8B61BE18EC0C4AB(::System::Runtime::CompilerServices::IAsyncStateMachine* FB9B5D8637BA9317)
	{
		return ((::System::Void(*)(::PVOID, ::System::Runtime::CompilerServices::IAsyncStateMachine*))((::PBYTE)hIl2Cpp + A3C2CEB592B89E5A_A632EB63F72422EB_E8B61BE18EC0C4AB_OFFSET))(this, FB9B5D8637BA9317);
	}
};
