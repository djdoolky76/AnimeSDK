#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

#define UNITYENGINE_RENDERING_RENDERERLIST_GET_ISVALID_INJECTED_OFFSET UNITYSDK_OFFSET(0x1507C670)
#define UNITYENGINE_RENDERING_RENDERERLIST_GET_ISVALID_OFFSET UNITYSDK_OFFSET(0x1507C6B0)
#define UNITYENGINE_RENDERING_RENDERERLIST__CCTOR_OFFSET UNITYSDK_OFFSET(0x1507C680)
#define UNITYENGINE_RENDERING_RENDERERLIST__CTOR_OFFSET UNITYSDK_OFFSET(0x1507C6A0)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int RendererList_TypeDefinitionIndex = 52549;

	struct alignas(4) RendererList
	{
		static ::UnityEngine::Rendering::RendererList* StaticGet_nullRendererList()
		{
			return (::UnityEngine::Rendering::RendererList*)Il2CppClass::FromTypeDefinitionIndex(RendererList_TypeDefinitionIndex)->GetStaticField(0xAD58, 1);
		}
		::System::UIntPtr context; // 0x10
		::System::UInt32 index; // 0x18
		::System::UInt32 frame; // 0x1C
		::System::UInt32 type; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLIST__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::UIntPtr B3A520062982CAA4, ::System::UInt32 E54FAAAA5BBF6490)
		{
			return ((::System::Void(*)(::PVOID, ::System::UIntPtr, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLIST__CTOR_OFFSET))(this, B3A520062982CAA4, E54FAAAA5BBF6490);
		}

		/*
		static ::System::Boolean get_isValid_Injected(::UnityEngine::Rendering::RendererList& BF9836C7AB2C0426)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::RendererList&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLIST_GET_ISVALID_INJECTED_OFFSET))(BF9836C7AB2C0426);
		}
		*/

		::System::Boolean get_isValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_RENDERERLIST_GET_ISVALID_OFFSET))(this);
		}
	};
}
