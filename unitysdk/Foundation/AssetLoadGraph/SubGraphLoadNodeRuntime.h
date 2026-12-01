#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetLoadGraph/AssetLoadGraphHandle.h"

namespace Foundation::AssetLoadGraph { class AssetLoadGraphRuntime; }
namespace Foundation::AssetLoadGraph { class SubGraphLoadNode; }
namespace System { template <typename T> class Action_1; }

#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_COMPLETEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1F19C850)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_HANDLESUBGRAPHRESULT_OFFSET UNITYSDK_OFFSET(0x1F19C610)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1F19C950)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONGRAPHABORTED_OFFSET UNITYSDK_OFFSET(0x1F19C900)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONSTART_OFFSET UNITYSDK_OFFSET(0x1F19C550)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONSUBGRAPHCOMPLETE_OFFSET UNITYSDK_OFFSET(0x1F19C9F0)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME__CTOR_OFFSET UNITYSDK_OFFSET(0x1F19C4A0)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_COMPLETEIMMEDIATELY_OFFSET UNITYSDK_OFFSET(0x1F19CAA0)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_ONDISPOSE_OFFSET UNITYSDK_OFFSET(0x1F19CB30)
#define FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_ONGRAPHABORTED_OFFSET UNITYSDK_OFFSET(0x1F19CBC0)

namespace Foundation::AssetLoadGraph
{
	inline static constexpr unsigned int SubGraphLoadNodeRuntime_TypeDefinitionIndex = 8691;

	class SubGraphLoadNodeRuntime
	{
	public:
		::System::Action_1<::Foundation::AssetLoadGraph::AssetLoadGraphHandle>* _onSubGraphComplete; // 0x78
		::Foundation::AssetLoadGraph::AssetLoadGraphHandle _subGraphHandle; // 0x80
		::Foundation::AssetLoadGraph::SubGraphLoadNode* _node; // 0x90

		::System::Void _ctor(::Foundation::AssetLoadGraph::AssetLoadGraphRuntime* runtime, ::Foundation::AssetLoadGraph::SubGraphLoadNode* node)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadGraph::AssetLoadGraphRuntime*, ::Foundation::AssetLoadGraph::SubGraphLoadNode*))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME__CTOR_OFFSET))(this, runtime, node);
		}

		::System::Void OnStart(::System::Boolean synchronous)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONSTART_OFFSET))(this, synchronous);
		}

		::System::Boolean CompleteImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_COMPLETEIMMEDIATELY_OFFSET))(this);
		}

		::System::Void OnGraphAborted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONGRAPHABORTED_OFFSET))(this);
		}

		::System::Void OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONDISPOSE_OFFSET))(this);
		}

		::System::Void OnSubGraphComplete(::Foundation::AssetLoadGraph::AssetLoadGraphHandle handle)
		{
			return ((::System::Void(*)(::PVOID, ::Foundation::AssetLoadGraph::AssetLoadGraphHandle))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_ONSUBGRAPHCOMPLETE_OFFSET))(this, handle);
		}

		::System::Void HandleSubGraphResult()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME_HANDLESUBGRAPHRESULT_OFFSET))(this);
		}

		::System::Boolean __base_CompleteImmediately()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_COMPLETEIMMEDIATELY_OFFSET))(this);
		}

		::System::Void __base_OnDispose()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_ONDISPOSE_OFFSET))(this);
		}

		::System::Void __base_OnGraphAborted()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_ASSETLOADGRAPH_SUBGRAPHLOADNODERUNTIME___BASE_ONGRAPHABORTED_OFFSET))(this);
		}
	};
}
