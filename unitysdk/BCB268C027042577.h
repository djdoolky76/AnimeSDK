#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define BCB268C027042577_B01F319C9294EF92_OFFSET UNITYSDK_OFFSET(0xB730B70)
#define BCB268C027042577_BC26C2B879B7C602_OFFSET UNITYSDK_OFFSET(0xB7307A0)
#define BCB268C027042577_E5BE67279CE06935_OFFSET UNITYSDK_OFFSET(0xB72FDE0)
#define BCB268C027042577_EA465FDAC9DC76DA_OFFSET UNITYSDK_OFFSET(0xB72FEE0)
#define BCB268C027042577_EC651DD2E7B86D07_OFFSET UNITYSDK_OFFSET(0xB730FF0)
#define BCB268C027042577_EEC32A73BEA7FF1C_OFFSET UNITYSDK_OFFSET(0xB730870)
#define BCB268C027042577_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xB730E70)

inline static constexpr unsigned int BCB268C027042577_TypeDefinitionIndex = 8609;

struct alignas(8) BCB268C027042577
{
	::UnityEngine::Animator* A1B4B618F0A42976; // 0x10
	::Unity::Collections::NativeArray_1<::System::Single> EA5A385BB37FD75E; // 0x18
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle> BE81C50347E2C2D8; // 0x28

	::System::Void E5BE67279CE06935(::Il2CppArray<::System::Single>* E7A5501C0A465A2F)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Single>*))((::PBYTE)hIl2Cpp + BCB268C027042577_E5BE67279CE06935_OFFSET))(this, E7A5501C0A465A2F);
	}

	::System::Void EA465FDAC9DC76DA(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC, ::System::Int32 F1078C9CB3C33715)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::System::Int32))((::PBYTE)hIl2Cpp + BCB268C027042577_EA465FDAC9DC76DA_OFFSET))(this, EB30153A0677D6FC, F1078C9CB3C33715);
	}

	::System::Void BC26C2B879B7C602(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BCB268C027042577_BC26C2B879B7C602_OFFSET))(this, EB30153A0677D6FC);
	}

	::System::Void EEC32A73BEA7FF1C(::UnityEngine::Animator* A8C06055CE674334, ::Il2CppArray<::System::Single>* E7A5501C0A465A2F, ::Il2CppArray<::System::String*>* AAA80F488450EDC3)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::Il2CppArray<::System::Single>*, ::Il2CppArray<::System::String*>*))((::PBYTE)hIl2Cpp + BCB268C027042577_EEC32A73BEA7FF1C_OFFSET))(this, A8C06055CE674334, E7A5501C0A465A2F, AAA80F488450EDC3);
	}

	::System::Void B01F319C9294EF92(::UnityEngine::Animator* A8C06055CE674334, ::UnityEngine::Transform* FC109E6EB61D841E, ::System::Collections::Generic::HashSet_1<::System::String*>* B8D2386BC50D10C3, ::System::Collections::Generic::List_1<::UnityEngine::Animations::TransformStreamHandle>* EB78865B40BE7374, ::System::Collections::Generic::List_1<::System::Int32>* E6AF74319C5A451D)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::UnityEngine::Transform*, ::System::Collections::Generic::HashSet_1<::System::String*>*, ::System::Collections::Generic::List_1<::UnityEngine::Animations::TransformStreamHandle>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + BCB268C027042577_B01F319C9294EF92_OFFSET))(this, A8C06055CE674334, FC109E6EB61D841E, B8D2386BC50D10C3, EB78865B40BE7374, E6AF74319C5A451D);
	}

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCB268C027042577_F1B304E66804104C_OFFSET))(this);
	}

	::System::Void EC651DD2E7B86D07(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + BCB268C027042577_EC651DD2E7B86D07_OFFSET))(this, EB30153A0677D6FC);
	}
};
