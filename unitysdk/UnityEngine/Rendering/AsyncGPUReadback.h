#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class GraphicsBuffer; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_1_OFFSET UNITYSDK_OFFSET(0x15078600)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_2_OFFSET UNITYSDK_OFFSET(0x150786E0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_3_OFFSET UNITYSDK_OFFSET(0x150787A0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_4_OFFSET UNITYSDK_OFFSET(0x15078820)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x15078790)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_OFFSET UNITYSDK_OFFSET(0x15078650)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_GRAPHICSBUFFER_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x15078500)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_GRAPHICSBUFFER_1_OFFSET UNITYSDK_OFFSET(0x150784C0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x150786D0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET UNITYSDK_OFFSET(0x15078690)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET UNITYSDK_OFFSET(0x150785F0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET UNITYSDK_OFFSET(0x15078740)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET UNITYSDK_OFFSET(0x15078470)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x15078510)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AsyncGPUReadback_TypeDefinitionIndex = 52499;

	class AsyncGPUReadback : public ::System::Object
	{
	public:
		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request(::UnityEngine::GraphicsBuffer* FB7E3A88246FD4A5, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* B3D271288425E9AB)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::GraphicsBuffer*, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET))(FB7E3A88246FD4A5, B3D271288425E9AB);
		}

		static ::System::Void Request_Internal_GraphicsBuffer_1_Injected(::UnityEngine::GraphicsBuffer* BB05D173188559F3, ::PVOID AB86B43DFE29D347, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::GraphicsBuffer*, ::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_GRAPHICSBUFFER_1_INJECTED_OFFSET))(BB05D173188559F3, AB86B43DFE29D347, B8B007D6F7F41854);
		}

		static ::System::Void ValidateFormat(::UnityEngine::Texture* FB7E3A88246FD4A5, ::UnityEngine::Experimental::Rendering::GraphicsFormat A831D2388297942E)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET))(FB7E3A88246FD4A5, A831D2388297942E);
		}

		static ::System::Void Request_Internal_Texture_2_Injected(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::UnityEngine::Experimental::Rendering::GraphicsFormat AFF04D9B9972E311, ::PVOID AB86B43DFE29D347, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AFF04D9B9972E311, AB86B43DFE29D347, B8B007D6F7F41854);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_GraphicsBuffer_1(::UnityEngine::GraphicsBuffer* BB05D173188559F3, ::PVOID AB86B43DFE29D347)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::GraphicsBuffer*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_GRAPHICSBUFFER_1_OFFSET))(BB05D173188559F3, AB86B43DFE29D347);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_1(::UnityEngine::ComputeBuffer* FB7E3A88246FD4A5, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* B3D271288425E9AB)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_1_OFFSET))(FB7E3A88246FD4A5, B3D271288425E9AB);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_1(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::PVOID AB86B43DFE29D347)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AB86B43DFE29D347);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_2(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* B3D271288425E9AB)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_2_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, B3D271288425E9AB);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_2(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::UnityEngine::Experimental::Rendering::GraphicsFormat AFF04D9B9972E311, ::PVOID AB86B43DFE29D347)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AFF04D9B9972E311, AB86B43DFE29D347);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_ComputeBuffer_1(::UnityEngine::ComputeBuffer* BB05D173188559F3, ::PVOID AB86B43DFE29D347)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*, ::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_OFFSET))(BB05D173188559F3, AB86B43DFE29D347);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_3(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::UnityEngine::Experimental::Rendering::GraphicsFormat AFF04D9B9972E311, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* B3D271288425E9AB)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_3_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AFF04D9B9972E311, B3D271288425E9AB);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_4(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::UnityEngine::TextureFormat AFF04D9B9972E311, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* B3D271288425E9AB)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_4_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AFF04D9B9972E311, B3D271288425E9AB);
		}

		static ::System::Void Request_Internal_Texture_1_Injected(::UnityEngine::Texture* FB7E3A88246FD4A5, ::System::Int32 FBDC00C862706878, ::PVOID AB86B43DFE29D347, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET))(FB7E3A88246FD4A5, FBDC00C862706878, AB86B43DFE29D347, B8B007D6F7F41854);
		}

		static ::System::Void Request_Internal_ComputeBuffer_1_Injected(::UnityEngine::ComputeBuffer* BB05D173188559F3, ::PVOID AB86B43DFE29D347, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& B8B007D6F7F41854)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*, ::PVOID, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_INJECTED_OFFSET))(BB05D173188559F3, AB86B43DFE29D347, B8B007D6F7F41854);
		}
	};
}
