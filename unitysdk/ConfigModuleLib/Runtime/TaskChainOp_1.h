#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/AssetLoadTask/AssetLoadRunHandle_1.h"

namespace Foundation::AssetLoadTask { class IAssetLoadTaskResourceObserver; }
namespace Foundation::AssetLoadTask { template <typename T> class AssetLoadTask_1; }
namespace System { class String; }
namespace System { template <typename T> class Func_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace ConfigModuleLib::Runtime
{
	inline static constexpr unsigned int TaskChainOp_1_TypeDefinitionIndex = 8068;

	template <typename T>
	class TaskChainOp_1
	{
	public:
		::System::Collections::Generic::List_1<::System::String*>* _debugObservedPaths; // 0x0
		::Foundation::AssetLoadTask::IAssetLoadTaskResourceObserver* _debugResourceObserver; // 0x0
		::System::Func_1<::Foundation::AssetLoadTask::AssetLoadTask_1<T>*>* _taskFactory; // 0x0
		::Foundation::AssetLoadTask::AssetLoadTask_1<T>* _task; // 0x0
		::Foundation::AssetLoadTask::AssetLoadRunHandle_1<T> _runHandle; // 0x0
	};
}
