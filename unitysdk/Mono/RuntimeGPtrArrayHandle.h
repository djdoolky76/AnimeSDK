#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define MONO_RUNTIMEGPTRARRAYHANDLE_DESTROYANDFREE_OFFSET UNITYSDK_OFFSET(0x14253260)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GET_ITEM_OFFSET UNITYSDK_OFFSET(0x14253130)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GET_LENGTH_OFFSET UNITYSDK_OFFSET(0x142531F0)
#define MONO_RUNTIMEGPTRARRAYHANDLE_GPTRARRAYFREE_OFFSET UNITYSDK_OFFSET(0x14253210)
#define MONO_RUNTIMEGPTRARRAYHANDLE_LOOKUP_OFFSET UNITYSDK_OFFSET(0x14253190)
#define MONO_RUNTIMEGPTRARRAYHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14253250)

namespace Mono
{
	inline static constexpr unsigned int RuntimeGPtrArrayHandle_TypeDefinitionIndex = 42470;

	struct alignas(8) RuntimeGPtrArrayHandle
	{
		::PVOID value; // 0x10

		::System::Void _ctor(::System::IntPtr B1A3E144B1059284)
		{
			return ((::System::Void(*)(::PVOID, ::System::IntPtr))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE__CTOR_OFFSET))(this, B1A3E144B1059284);
		}

		::System::IntPtr get_Item(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE_GET_ITEM_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::IntPtr Lookup(::System::Int32 A9C7618D29BF4DC0)
		{
			return ((::System::IntPtr(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE_LOOKUP_OFFSET))(this, A9C7618D29BF4DC0);
		}

		::System::Int32 get_Length()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE_GET_LENGTH_OFFSET))(this);
		}

		static ::System::Void GPtrArrayFree(::PVOID E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE_GPTRARRAYFREE_OFFSET))(E195662459BB85EA);
		}

		/*
		static ::System::Void DestroyAndFree(::Mono::RuntimeGPtrArrayHandle& A9F7604FD12BE911)
		{
			return ((::System::Void(*)(::Mono::RuntimeGPtrArrayHandle&))((::PBYTE)hIl2Cpp + MONO_RUNTIMEGPTRARRAYHANDLE_DESTROYANDFREE_OFFSET))(A9F7604FD12BE911);
		}
		*/
	};
}
