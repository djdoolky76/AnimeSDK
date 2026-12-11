#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/Unity/Collections/Allocator.h"
#include "unitysdk/Unity/Collections/NativeArray_1.h"

#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_CREATELINK_OFFSET UNITYSDK_OFFSET(0x14DC5350)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_DESTROYLINK_OFFSET UNITYSDK_OFFSET(0x14DC54D0)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_FIND_OFFSET UNITYSDK_OFFSET(0x14DC5490)
#define UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_LINK_OFFSET UNITYSDK_OFFSET(0x14DC53F0)

namespace UnityEngine::Rendering::Universal::UTess
{
	inline static constexpr unsigned int TessLink_TypeDefinitionIndex = 47722;

	struct alignas(8) TessLink
	{
		::Unity::Collections::NativeArray_1<::System::Int32> roots; // 0x10
		::System::Byte _padding0[0x8];
		::Unity::Collections::NativeArray_1<::System::Int32> ranks; // 0x20

		::System::Int32 Find(::System::Int32 EFF1A49B2A0B062F)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_FIND_OFFSET))(this, EFF1A49B2A0B062F);
		}

		/*
		static ::UnityEngine::Rendering::Universal::UTess::TessLink CreateLink(::System::Int32 A8641AFB2F850245, ::Unity::Collections::Allocator FD85DF51F22AC2D2)
		{
			return ((::UnityEngine::Rendering::Universal::UTess::TessLink(*)(::System::Int32, ::Unity::Collections::Allocator))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_CREATELINK_OFFSET))(A8641AFB2F850245, FD85DF51F22AC2D2);
		}
		*/

		/*
		static ::System::Void DestroyLink(::UnityEngine::Rendering::Universal::UTess::TessLink A03F48893F9DC821)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::Universal::UTess::TessLink))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_DESTROYLINK_OFFSET))(A03F48893F9DC821);
		}
		*/

		::System::Void Link(::System::Int32 EFF1A49B2A0B062F, ::System::Int32 B2FA2A8D8BA6CCE4)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_UNIVERSAL_UTESS_TESSLINK_LINK_OFFSET))(this, EFF1A49B2A0B062F, B2FA2A8D8BA6CCE4);
		}
	};
}
