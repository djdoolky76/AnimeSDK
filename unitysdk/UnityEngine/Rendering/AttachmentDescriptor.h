#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferLoadAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderBufferStoreAction.h"
#include "unitysdk/UnityEngine/Rendering/RenderTargetIdentifier.h"
#include "unitysdk/UnityEngine/Color.h"
#include "unitysdk/UnityEngine/RenderTextureFormat.h"

namespace System { class Object; }

#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURECLEAR_OFFSET UNITYSDK_OFFSET(0x150780F0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURERESOLVETARGET_OFFSET UNITYSDK_OFFSET(0x15077BE0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURETARGET_OFFSET UNITYSDK_OFFSET(0x15077F00)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_EQUALS_1_OFFSET UNITYSDK_OFFSET(0x15077E30)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_EQUALS_OFFSET UNITYSDK_OFFSET(0x15077C10)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x15077F60)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GET_GRAPHICSFORMAT_OFFSET UNITYSDK_OFFSET(0x150780E0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GET_LOADSTORETARGET_OFFSET UNITYSDK_OFFSET(0x150780C0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_OP_INEQUALITY_OFFSET UNITYSDK_OFFSET(0x15077EC0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARCOLOR_OFFSET UNITYSDK_OFFSET(0x150780B0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARDEPTH_OFFSET UNITYSDK_OFFSET(0x15077E20)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARSTENCIL_OFFSET UNITYSDK_OFFSET(0x150780A0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_LOADACTION_OFFSET UNITYSDK_OFFSET(0x15078090)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_LOADSTORETARGET_OFFSET UNITYSDK_OFFSET(0x15077F40)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_STOREACTION_OFFSET UNITYSDK_OFFSET(0x15077EB0)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15077B60)
#define UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR__CTOR_OFFSET UNITYSDK_OFFSET(0x15077A70)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AttachmentDescriptor_TypeDefinitionIndex = 52496;

	struct alignas(4) AttachmentDescriptor
	{
		::UnityEngine::Rendering::RenderBufferLoadAction m_LoadAction; // 0x10
		::UnityEngine::Rendering::RenderBufferStoreAction m_StoreAction; // 0x14
		::UnityEngine::Experimental::Rendering::GraphicsFormat m_Format; // 0x18
		::System::Byte _padding0[0x4];
		::UnityEngine::Rendering::RenderTargetIdentifier m_LoadStoreTarget; // 0x20
		::UnityEngine::Rendering::RenderTargetIdentifier m_ResolveTarget; // 0x50
		::UnityEngine::Color m_ClearColor; // 0x80
		::System::Single m_ClearDepth; // 0x90
		::System::UInt32 m_ClearStencil; // 0x94

		::System::Void _ctor(::UnityEngine::RenderTextureFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::RenderTextureFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR__CTOR_OFFSET))(this, FE25F91B8C8E97FF);
		}

		::System::Void _ctor_1(::UnityEngine::Experimental::Rendering::GraphicsFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR__CTOR_1_OFFSET))(this, FE25F91B8C8E97FF);
		}

		::System::Void ConfigureResolveTarget(::UnityEngine::Rendering::RenderTargetIdentifier A729875DF9D84702)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURERESOLVETARGET_OFFSET))(this, A729875DF9D84702);
		}

		/*
		::System::Boolean Equals(::UnityEngine::Rendering::AttachmentDescriptor EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::Rendering::AttachmentDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
		*/

		::System::Void set_clearDepth(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARDEPTH_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals_1(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_EQUALS_1_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Void set_storeAction(::UnityEngine::Rendering::RenderBufferStoreAction E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderBufferStoreAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_STOREACTION_OFFSET))(this, E195662459BB85EA);
		}

		/*
		static ::System::Boolean op_Inequality(::UnityEngine::Rendering::AttachmentDescriptor FCE701EDA934F910, ::UnityEngine::Rendering::AttachmentDescriptor EE5C8537E55DE083)
		{
			return ((::System::Boolean(*)(::UnityEngine::Rendering::AttachmentDescriptor, ::UnityEngine::Rendering::AttachmentDescriptor))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_OP_INEQUALITY_OFFSET))(FCE701EDA934F910, EE5C8537E55DE083);
		}
		*/

		::System::Void ConfigureTarget(::UnityEngine::Rendering::RenderTargetIdentifier A729875DF9D84702, ::System::Boolean A3CE3D9FAF611F32, ::System::Boolean A7A2BBB5EC7FD84B)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURETARGET_OFFSET))(this, A729875DF9D84702, A3CE3D9FAF611F32, A7A2BBB5EC7FD84B);
		}

		::System::Void set_loadStoreTarget(::UnityEngine::Rendering::RenderTargetIdentifier E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderTargetIdentifier))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_LOADSTORETARGET_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GETHASHCODE_OFFSET))(this);
		}

		::System::Void set_loadAction(::UnityEngine::Rendering::RenderBufferLoadAction E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::RenderBufferLoadAction))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_LOADACTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clearStencil(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARSTENCIL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_clearColor(::UnityEngine::Color E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_SET_CLEARCOLOR_OFFSET))(this, E195662459BB85EA);
		}

		::UnityEngine::Rendering::RenderTargetIdentifier get_loadStoreTarget()
		{
			return ((::UnityEngine::Rendering::RenderTargetIdentifier(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GET_LOADSTORETARGET_OFFSET))(this);
		}

		::UnityEngine::Experimental::Rendering::GraphicsFormat get_graphicsFormat()
		{
			return ((::UnityEngine::Experimental::Rendering::GraphicsFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_GET_GRAPHICSFORMAT_OFFSET))(this);
		}

		::System::Void ConfigureClear(::UnityEngine::Color B6E694764F7BA34C, ::System::Single B44D90E075EB4D25, ::System::UInt32 F680C550E41E0C4D)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Color, ::System::Single, ::System::UInt32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ATTACHMENTDESCRIPTOR_CONFIGURECLEAR_OFFSET))(this, B6E694764F7BA34C, B44D90E075EB4D25, F680C550E41E0C4D);
		}
	};
}
