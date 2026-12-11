#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/QueryContext.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { template <typename T> class QueryConfigVarContext_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryContext_1_TypeDefinitionIndex = 19869;

	template <typename T>
	class QueryContext_1 : public ::miHoYo::HYG::QueryContext
	{
	public:
		::System::Collections::Generic::List_1<::miHoYo::HYG::QueryConfigVarContext_1<T>*>* _cacheCtx; // 0x0
		::System::Collections::Generic::List_1<T>* _cache; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<T>>* _callbackProcessList; // 0x0
		::System::Action_2<::System::Boolean, T>* _callbackProcessOne; // 0x0
		::System::Collections::Generic::List_1<T>* resList; // 0x0
		::System::Collections::Generic::List_1<::System::UInt64>* guidCache; // 0x0
		::System::Boolean sourceReady; // 0x0
	};
}
