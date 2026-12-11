#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QueryConditionStrategy.h"
#include "unitysdk/miHoYo/HYG/QueryConfig.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG { class QueryPos; }
namespace miHoYo::HYG { class QuerySelector; }
namespace miHoYo::HYG { template <typename T> class QueryConfig_1; }
namespace miHoYo::HYG { template <typename T> class QueryContext_1; }
namespace miHoYo::HYG { template <typename T> class QueryDataSource_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConfig_1_TypeDefinitionIndex = 19050;

	template <typename T>
	class QueryConfig_1 : public ::miHoYo::HYG::QueryConfig
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::QueryContext_1<T>*>* _processingCtx; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::QueryContext_1<T>*>* _unusedCtx; // 0x0
		::miHoYo::HYG::QueryPos* queryPos; // 0x0
		::miHoYo::HYG::QueryDataSource_1<T>* source; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* maxProcessCount; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Int32>* maxSuccessCount; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* ignoreAllCondition; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>*>* conditions; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*>* multiScores; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Single>*>* addScores; // 0x0
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::Boolean>* reverseScore; // 0x0
		::miHoYo::HYG::QueryConditionStrategy strategy; // 0x0
		::miHoYo::HYG::QuerySelector* selector; // 0x0
		::miHoYo::JsonPicker_1<::miHoYo::HYG::QueryConfig_1<T>*>* next; // 0x0
	};
}
