#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/MulticastDelegate.h"

namespace System { class AsyncCallback; }
namespace System { class IAsyncResult; }
namespace System { class Object; }
namespace System { class String; }
namespace UnityEngine::Experimental::Rendering::RenderGraphModule { class RenderGraph; }

#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_BEGININVOKE_OFFSET UNITYSDK_OFFSET(0x14CE36D0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_ENDINVOKE_OFFSET UNITYSDK_OFFSET(0x14CE3710)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_INVOKE_OFFSET UNITYSDK_OFFSET(0x14CE36C0)
#define UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE__CTOR_OFFSET UNITYSDK_OFFSET(0x14CE35A0)

namespace UnityEngine::Experimental::Rendering::RenderGraphModule
{
	inline static constexpr unsigned int RenderGraph_OnExecutionRegisteredDelegate_TypeDefinitionIndex = 54432;

	class RenderGraph_OnExecutionRegisteredDelegate : public ::System::MulticastDelegate
	{
	public:
		::System::Void _ctor(::System::Object* A3EF192D4A4811CA, ::System::IntPtr E9D95F37F8454EEA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Object*, ::System::IntPtr))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE__CTOR_OFFSET))(this, A3EF192D4A4811CA, E9D95F37F8454EEA);
		}

		::System::Void Invoke(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::System::String* E7104E18C255F5E5)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::System::String*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_INVOKE_OFFSET))(this, B9480CA17D5C4EE5, E7104E18C255F5E5);
		}

		::System::IAsyncResult* BeginInvoke(::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph* B9480CA17D5C4EE5, ::System::String* E7104E18C255F5E5, ::System::AsyncCallback* B3D271288425E9AB, ::System::Object* A3EF192D4A4811CA)
		{
			return ((::System::IAsyncResult*(*)(::PVOID, ::UnityEngine::Experimental::Rendering::RenderGraphModule::RenderGraph*, ::System::String*, ::System::AsyncCallback*, ::System::Object*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_BEGININVOKE_OFFSET))(this, B9480CA17D5C4EE5, E7104E18C255F5E5, B3D271288425E9AB, A3EF192D4A4811CA);
		}

		::System::Void EndInvoke(::System::IAsyncResult* EA4F97DD668BF1E6)
		{
			return ((::System::Void(*)(::PVOID, ::System::IAsyncResult*))((::PBYTE)hIl2Cpp + UNITYENGINE_EXPERIMENTAL_RENDERING_RENDERGRAPHMODULE_RENDERGRAPH_ONEXECUTIONREGISTEREDDELEGATE_ENDINVOKE_OFFSET))(this, EA4F97DD668BF1E6);
		}
	};
}
