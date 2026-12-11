#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"
#include "unitysdk/UnityEngine/Rendering/ShaderDebugPrintManager_DebugValueType.h"
#include "unitysdk/UnityEngine/Rendering/ShaderDebugPrintInput.h"

namespace System { class String; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine::Rendering { class CommandBuffer; }

#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_BUFFERREADCOMPLETE_OFFSET UNITYSDK_OFFSET(0x14CB9E40)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_CLEARSHADERDEBUGPRINTBUFFER_OFFSET UNITYSDK_OFFSET(0x14CB9B80)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_DEBUGVALUETYPETOELEMSIZE_OFFSET UNITYSDK_OFFSET(0x14CB9CB0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_DEFAULTOUTPUT_OFFSET UNITYSDK_OFFSET(0x14CB9570)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_ENDFRAME_OFFSET UNITYSDK_OFFSET(0x14CBAF10)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_GET_INSTANCE_OFFSET UNITYSDK_OFFSET(0x14CB9C70)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_GET_OUTPUTLINE_OFFSET UNITYSDK_OFFSET(0x14CBB030)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SETSHADERDEBUGPRINTBINDINGS_OFFSET UNITYSDK_OFFSET(0x14CB9CD0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SETSHADERDEBUGPRINTINPUTCONSTANTS_OFFSET UNITYSDK_OFFSET(0x14CBAE30)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SET_OUTPUTACTION_OFFSET UNITYSDK_OFFSET(0x14CB9C60)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER__CCTOR_OFFSET UNITYSDK_OFFSET(0x14CB95A0)
#define UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER__CTOR_OFFSET UNITYSDK_OFFSET(0x14CB9610)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int ShaderDebugPrintManager_TypeDefinitionIndex = 54353;

	class ShaderDebugPrintManager : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::ShaderDebugPrintManager** StaticGet_s_Instance()
		{
			return (::UnityEngine::Rendering::ShaderDebugPrintManager**)Il2CppClass::FromTypeDefinitionIndex(ShaderDebugPrintManager_TypeDefinitionIndex)->GetStaticField(0x28610, 2);
		}
		static ::System::Int32* StaticGet_m_ShaderPropertyIDInputFrame()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderDebugPrintManager_TypeDefinitionIndex)->GetStaticField(0xAB00, 1);
		}
		static ::System::Int32* StaticGet_m_ShaderPropertyIDInputMouse()
		{
			return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(ShaderDebugPrintManager_TypeDefinitionIndex)->GetStaticField(0xAB04, 1);
		}
		// static const ::System::Int32 k_DebugUAVSlot = 0x7; // 0x0
		// static const ::System::Int32 k_FramesInFlight = 0x4; // 0x0
		// static const ::System::Int32 k_MaxBufferElements = 0x4000; // 0x0
		// static const ::System::UInt32 k_TypeHasTag = 0x80; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::GraphicsBuffer*>* m_OutputBuffers; // 0x10
		::System::Collections::Generic::List_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* m_ReadbackRequests; // 0x18
		::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* m_BufferReadCompleteAction; // 0x20
		::System::Action_1<::System::String*>* m_OutputAction; // 0x28
		::System::String* m_OutputLine; // 0x30
		::System::Int32 m_FrameCounter; // 0x38
		::System::Boolean m_FrameCleared; // 0x3C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER__CTOR_OFFSET))(this);
		}

		::System::Void DefaultOutput(::System::String* FE365B8C6E97B6BF)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_DEFAULTOUTPUT_OFFSET))(this, FE365B8C6E97B6BF);
		}

		::System::Void ClearShaderDebugPrintBuffer()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_CLEARSHADERDEBUGPRINTBUFFER_OFFSET))(this);
		}

		::System::Void set_outputAction(::System::Action_1<::System::String*>* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Action_1<::System::String*>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SET_OUTPUTACTION_OFFSET))(this, E195662459BB85EA);
		}

		static ::UnityEngine::Rendering::ShaderDebugPrintManager* get_instance()
		{
			return ((::UnityEngine::Rendering::ShaderDebugPrintManager*(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_GET_INSTANCE_OFFSET))();
		}

		::System::Int32 DebugValueTypeToElemSize(::UnityEngine::Rendering::ShaderDebugPrintManager_DebugValueType F001312809ED3B48)
		{
			return ((::System::Int32(*)(::PVOID, ::UnityEngine::Rendering::ShaderDebugPrintManager_DebugValueType))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_DEBUGVALUETYPETOELEMSIZE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Void SetShaderDebugPrintBindings(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SETSHADERDEBUGPRINTBINDINGS_OFFSET))(this, BA7C6ED53DB25D8F);
		}

		::System::Void BufferReadComplete(::UnityEngine::Rendering::AsyncGPUReadbackRequest F57FC2D4DBE7DE61)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_BUFFERREADCOMPLETE_OFFSET))(this, F57FC2D4DBE7DE61);
		}

		::System::Void SetShaderDebugPrintInputConstants(::UnityEngine::Rendering::CommandBuffer* BA7C6ED53DB25D8F, ::UnityEngine::Rendering::ShaderDebugPrintInput ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Rendering::CommandBuffer*, ::UnityEngine::Rendering::ShaderDebugPrintInput))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_SETSHADERDEBUGPRINTINPUTCONSTANTS_OFFSET))(this, BA7C6ED53DB25D8F, ED98CF975E7FF3B0);
		}

		::System::Void EndFrame()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_ENDFRAME_OFFSET))(this);
		}

		::System::String* get_outputLine()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_SHADERDEBUGPRINTMANAGER_GET_OUTPUTLINE_OFFSET))(this);
		}
	};
}
