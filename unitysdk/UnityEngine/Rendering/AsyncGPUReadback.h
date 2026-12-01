#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Experimental/Rendering/GraphicsFormat.h"
#include "unitysdk/UnityEngine/TextureFormat.h"
#include "unitysdk/UnityEngine/Rendering/AsyncGPUReadbackRequest.h"

namespace System { template <typename T> class Action_1; }
namespace UnityEngine { class ComputeBuffer; }
namespace UnityEngine { class Texture; }

#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_1_OFFSET UNITYSDK_OFFSET(0x20466EF0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_2_OFFSET UNITYSDK_OFFSET(0x20466F90)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_3_OFFSET UNITYSDK_OFFSET(0x20467030)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_4_OFFSET UNITYSDK_OFFSET(0x20467120)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_5_OFFSET UNITYSDK_OFFSET(0x204671E0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x20467310)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_OFFSET UNITYSDK_OFFSET(0x20466EB0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_2_INJECTED_OFFSET UNITYSDK_OFFSET(0x20467320)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_2_OFFSET UNITYSDK_OFFSET(0x20466F50)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET UNITYSDK_OFFSET(0x20467330)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET UNITYSDK_OFFSET(0x20466FF0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET UNITYSDK_OFFSET(0x20467340)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET UNITYSDK_OFFSET(0x204671A0)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_3_INJECTED_OFFSET UNITYSDK_OFFSET(0x20467350)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_3_OFFSET UNITYSDK_OFFSET(0x20467290)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET UNITYSDK_OFFSET(0x20466E50)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_SETUPSCRIPTINGREQUEST_OFFSET UNITYSDK_OFFSET(0x20466E30)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET UNITYSDK_OFFSET(0x20466D70)
#define UNITYENGINE_RENDERING_ASYNCGPUREADBACK_WAITALLREQUESTS_OFFSET UNITYSDK_OFFSET(0x20466E40)

namespace UnityEngine::Rendering
{
	inline static constexpr unsigned int AsyncGPUReadback_TypeDefinitionIndex = 6151;

	class AsyncGPUReadback : public ::System::Object
	{
	public:
		static ::System::Void ValidateFormat(::UnityEngine::Texture* src, ::UnityEngine::Experimental::Rendering::GraphicsFormat dstformat)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_VALIDATEFORMAT_OFFSET))(src, dstformat);
		}

		static ::System::Void SetUpScriptingRequest(::UnityEngine::Rendering::AsyncGPUReadbackRequest request, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::System::Void(*)(::UnityEngine::Rendering::AsyncGPUReadbackRequest, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_SETUPSCRIPTINGREQUEST_OFFSET))(request, callback);
		}

		static ::System::Void WaitAllRequests()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_WAITALLREQUESTS_OFFSET))();
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request(::UnityEngine::ComputeBuffer* src, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_OFFSET))(src, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_1(::UnityEngine::ComputeBuffer* src, ::System::Int32 size, ::System::Int32 offset, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_1_OFFSET))(src, size, offset, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_2(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_2_OFFSET))(src, mipIndex, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_3(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::UnityEngine::TextureFormat dstFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::TextureFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_3_OFFSET))(src, mipIndex, dstFormat, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_4(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::UnityEngine::Experimental::Rendering::GraphicsFormat dstFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_4_OFFSET))(src, mipIndex, dstFormat, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_5(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::System::Int32 x, ::System::Int32 width, ::System::Int32 y, ::System::Int32 height, ::System::Int32 z, ::System::Int32 depth, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>* callback)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Action_1<::UnityEngine::Rendering::AsyncGPUReadbackRequest>*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_5_OFFSET))(src, mipIndex, x, width, y, height, z, depth, callback);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_ComputeBuffer_1(::UnityEngine::ComputeBuffer* buffer)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_OFFSET))(buffer);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_ComputeBuffer_2(::UnityEngine::ComputeBuffer* src, ::System::Int32 size, ::System::Int32 offset)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_2_OFFSET))(src, size, offset);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_1(::UnityEngine::Texture* src, ::System::Int32 mipIndex)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_OFFSET))(src, mipIndex);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_2(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::UnityEngine::Experimental::Rendering::GraphicsFormat dstFormat)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_OFFSET))(src, mipIndex, dstFormat);
		}

		static ::UnityEngine::Rendering::AsyncGPUReadbackRequest Request_Internal_Texture_3(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::System::Int32 x, ::System::Int32 width, ::System::Int32 y, ::System::Int32 height, ::System::Int32 z, ::System::Int32 depth)
		{
			return ((::UnityEngine::Rendering::AsyncGPUReadbackRequest(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_3_OFFSET))(src, mipIndex, x, width, y, height, z, depth);
		}

		static ::System::Void Request_Internal_ComputeBuffer_1_Injected(::UnityEngine::ComputeBuffer* buffer, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& ret)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_1_INJECTED_OFFSET))(buffer, ret);
		}

		static ::System::Void Request_Internal_ComputeBuffer_2_Injected(::UnityEngine::ComputeBuffer* src, ::System::Int32 size, ::System::Int32 offset, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& ret)
		{
			return ((::System::Void(*)(::UnityEngine::ComputeBuffer*, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_COMPUTEBUFFER_2_INJECTED_OFFSET))(src, size, offset, ret);
		}

		static ::System::Void Request_Internal_Texture_1_Injected(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& ret)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_1_INJECTED_OFFSET))(src, mipIndex, ret);
		}

		static ::System::Void Request_Internal_Texture_2_Injected(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::UnityEngine::Experimental::Rendering::GraphicsFormat dstFormat, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& ret)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::UnityEngine::Experimental::Rendering::GraphicsFormat, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_2_INJECTED_OFFSET))(src, mipIndex, dstFormat, ret);
		}

		static ::System::Void Request_Internal_Texture_3_Injected(::UnityEngine::Texture* src, ::System::Int32 mipIndex, ::System::Int32 x, ::System::Int32 width, ::System::Int32 y, ::System::Int32 height, ::System::Int32 z, ::System::Int32 depth, ::UnityEngine::Rendering::AsyncGPUReadbackRequest& ret)
		{
			return ((::System::Void(*)(::UnityEngine::Texture*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::UnityEngine::Rendering::AsyncGPUReadbackRequest&))((::PBYTE)hIl2Cpp + UNITYENGINE_RENDERING_ASYNCGPUREADBACK_REQUEST_INTERNAL_TEXTURE_3_INJECTED_OFFSET))(src, mipIndex, x, width, y, height, z, depth, ret);
		}
	};
}
