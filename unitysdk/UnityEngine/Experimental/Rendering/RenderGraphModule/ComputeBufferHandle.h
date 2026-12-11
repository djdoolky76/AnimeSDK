#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/RenderGraphModule/ResourceHandle.h"

namespace System { class Object; }
namespace UnityEngine { class ComputeBuffer; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x14C902F0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_EQUALS_OFFSET UNITYSDK_OFFSET(0x14C90280)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14C90530)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_GET_NULLHANDLE_OFFSET UNITYSDK_OFFSET(0x14C90150)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_ISVALID_OFFSET UNITYSDK_OFFSET(0x14C90370)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x14C90440)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE__CCTOR_OFFSET UNITYSDK_OFFSET(0x14C90360)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE__CTOR_OFFSET UNITYSDK_OFFSET(0x14C90180)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int ComputeBufferHandle_TypeDefinitionIndex = 54201;

	struct alignas(4) ComputeBufferHandle
	{
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle* StaticGet_s_NullHandle()
		{
			return (::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle*)Il2CppClass::FromTypeDefinitionIndex(ComputeBufferHandle_TypeDefinitionIndex)->GetStaticField(0xA9F8, 1);
		}
		::UnityEngine::Experimental::Rendering::RenderGraphModule::ResourceHandle handle; // 0x10

		::System::Void _ctor(::System::Int32 E60C781D5FF2FD9B, ::System::Boolean BE0E086FE3FD5583)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE__CTOR_OFFSET))(this, E60C781D5FF2FD9B, BE0E086FE3FD5583);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE__CCTOR_OFFSET))();
		}

		/*
		static ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle get_nullHandle()
		{
			return ((::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_GET_NULLHANDLE_OFFSET))();
		}
		*/

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Boolean IsValid()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_ISVALID_OFFSET))(this);
		}

		/*
		static ::UnityEngine::ComputeBuffer* op_Implicit(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle BB05D173188559F3)
		{
			return ((::UnityEngine::ComputeBuffer*(*)(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_OP_IMPLICIT_OFFSET))(BB05D173188559F3);
		}
		*/

		/*
		::System::Boolean Equals_1(::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::ComputeBufferHandle))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_EQUALS_1_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_COMPUTEBUFFERHANDLE_GETHASHCODE_OFFSET))(this);
		}
	};
}
