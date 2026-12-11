#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/E39676BF2BB77113.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"
#include "unitysdk/UnityEngine/Animations/TransformStreamHandle.h"
#include "unitysdk/Unity/Mathematics/quaternion.h"
#include "unitysdk/UnityEngine/Animations/AnimationStream.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Animator; }
namespace UnityEngine { class Transform; }

#define AFA3C796E78C466C_A2316C48599ADC28_OFFSET UNITYSDK_OFFSET(0xC005150)
#define AFA3C796E78C466C_A77341069E5D2D6D_OFFSET UNITYSDK_OFFSET(0xC004830)
#define AFA3C796E78C466C_BC26C2B879B7C602_OFFSET UNITYSDK_OFFSET(0xC005D20)
#define AFA3C796E78C466C_E292B69D2A12EB5B_OFFSET UNITYSDK_OFFSET(0xC004AB0)
#define AFA3C796E78C466C_E84542482F940AEF_OFFSET UNITYSDK_OFFSET(0xC005A50)
#define AFA3C796E78C466C_EC651DD2E7B86D07_OFFSET UNITYSDK_OFFSET(0xC0057A0)
#define AFA3C796E78C466C_EF54AB9D798922C1_OFFSET UNITYSDK_OFFSET(0xC0049C0)
#define AFA3C796E78C466C_F1B304E66804104C_OFFSET UNITYSDK_OFFSET(0xC004630)

inline static constexpr unsigned int AFA3C796E78C466C_TypeDefinitionIndex = 1324;

struct alignas(8) AFA3C796E78C466C
{
	::Unity::Collections::NativeArray_1<::UnityEngine::Animations::TransformStreamHandle> F839FCB8D64A1BDC; // 0x10
	::System::Byte _padding0[0x8];
	::Unity::Collections::NativeArray_1<::System::Byte> A00CE31DF1CD20AD; // 0x20
	::System::Byte _padding1[0x8];
	::Unity::Collections::NativeArray_1<::E39676BF2BB77113> E8DB070354A946BD; // 0x30
	::System::Byte _padding2[0x8];
	::Unity::Collections::NativeArray_1<::System::Single> E3FDEBE1E426A2AD; // 0x40
	::System::Byte _padding3[0x8];
	::Unity::Collections::NativeArray_1<::System::Byte> B2A467E3CE2688DC; // 0x50
	::System::Byte _padding4[0x8];
	::System::Int32 B77C1FC66F6F61CC; // 0x60
	::System::Int32 BD57C5394EC7A8FF; // 0x64
	::System::Int32 EE9B6D106BFEBFB2; // 0x68
	::System::Int32 A63BA1B588273A4E; // 0x6C

	::System::Void F1B304E66804104C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_F1B304E66804104C_OFFSET))(this);
	}

	static ::Unity::Mathematics::quaternion A77341069E5D2D6D(::Unity::Mathematics::quaternion BF834F5665C88EA2, ::Unity::Mathematics::quaternion E127E220E7FA5ED0, ::System::Single E3528DD04464D710)
	{
		return ((::Unity::Mathematics::quaternion(*)(::Unity::Mathematics::quaternion, ::Unity::Mathematics::quaternion, ::System::Single))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_A77341069E5D2D6D_OFFSET))(BF834F5665C88EA2, E127E220E7FA5ED0, E3528DD04464D710);
	}

	::System::Void EF54AB9D798922C1(::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* BDFCF2E644B5D3D2)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animator*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_EF54AB9D798922C1_OFFSET))(this, A8C06055CE674334, BDFCF2E644B5D3D2);
	}

	::System::Void E292B69D2A12EB5B(::UnityEngine::Animations::AnimationStream F846B53F2831829D, ::UnityEngine::Animations::AnimationStream ED98CF975E7FF3B0, ::System::Single F6490FF7DA1F9DDA, ::System::Int32 E6DE415D8FCDA8AC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::UnityEngine::Animations::AnimationStream, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_E292B69D2A12EB5B_OFFSET))(this, F846B53F2831829D, ED98CF975E7FF3B0, F6490FF7DA1F9DDA, E6DE415D8FCDA8AC);
	}

	::System::Void A2316C48599ADC28(::UnityEngine::Animations::AnimationStream F846B53F2831829D, ::UnityEngine::Animations::AnimationStream ED98CF975E7FF3B0, ::System::Single F6490FF7DA1F9DDA, ::System::Int32 E6DE415D8FCDA8AC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream, ::UnityEngine::Animations::AnimationStream, ::System::Single, ::System::Int32))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_A2316C48599ADC28_OFFSET))(this, F846B53F2831829D, ED98CF975E7FF3B0, F6490FF7DA1F9DDA, E6DE415D8FCDA8AC);
	}

	::System::Void EC651DD2E7B86D07(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_EC651DD2E7B86D07_OFFSET))(this, EB30153A0677D6FC);
	}

	/*
	static ::AFA3C796E78C466C E84542482F940AEF(::UnityEngine::Animator* A8C06055CE674334, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>* BDFCF2E644B5D3D2, ::Il2CppArray<::System::Byte>* B9C2831564400C8E, ::System::Int32 EE9B6D106BFEBFB2)
	{
		return ((::AFA3C796E78C466C(*)(::UnityEngine::Animator*, ::System::Collections::Generic::List_1<::UnityEngine::Transform*>*, ::Il2CppArray<::System::Byte>*, ::System::Int32))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_E84542482F940AEF_OFFSET))(A8C06055CE674334, BDFCF2E644B5D3D2, B9C2831564400C8E, EE9B6D106BFEBFB2);
	}
	*/

	::System::Void BC26C2B879B7C602(::UnityEngine::Animations::AnimationStream EB30153A0677D6FC)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Animations::AnimationStream))((::PBYTE)hIl2Cpp + AFA3C796E78C466C_BC26C2B879B7C602_OFFSET))(this, EB30153A0677D6FC);
	}
};
