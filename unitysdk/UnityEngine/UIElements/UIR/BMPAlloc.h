#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/UIElements/UIR/OwnedState.h"

namespace System { class String; }

#define UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x1530C790)
#define UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_ISVALID_OFFSET UNITYSDK_OFFSET(0x1530C7B0)
#define UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1530C6D0)
#define UNITYENGINE_UIELEMENTS_UIR_BMPALLOC__CCTOR_OFFSET UNITYSDK_OFFSET(0x1530C780)

namespace UnityEngine::UIElements::UIR
{
	inline static constexpr unsigned int BMPAlloc_TypeDefinitionIndex = 49453;

	struct alignas(4) BMPAlloc
	{
		static ::UnityEngine::UIElements::UIR::BMPAlloc* StaticGet_Invalid()
		{
			return (::UnityEngine::UIElements::UIR::BMPAlloc*)Il2CppClass::FromTypeDefinitionIndex(BMPAlloc_TypeDefinitionIndex)->GetStaticField(0xCCD8, 1);
		}
		::System::Int32 page; // 0x10
		::System::UInt16 pageLine; // 0x14
		::System::Byte bitIndex; // 0x16
		::UnityEngine::UIElements::UIR::OwnedState ownedState; // 0x17

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BMPALLOC__CCTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_TOSTRING_OFFSET))(this);
		}

		/*
		::System::Boolean Equals(::UnityEngine::UIElements::UIR::BMPAlloc EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::UIElements::UIR::BMPAlloc))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_UIELEMENTS_UIR_BMPALLOC_ISVALID_OFFSET))(this);
		}
	};
}
