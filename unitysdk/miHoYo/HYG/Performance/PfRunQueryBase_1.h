#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ECE19F97AE76B066.h"
#include "unitysdk/miHoYo/HYG/Performance/PfRunQueryBase.h"
#include "unitysdk/miHoYo/HYG/QueryListResult_1.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::DataSharing { class BlackboardVar; }
namespace miHoYo::HYG::Performance { class CfgPfRunQueryBase; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PfRunQueryBase_1_TypeDefinitionIndex = 14125;

	template <typename T>
	class PfRunQueryBase_1 : public ::miHoYo::HYG::Performance::PfRunQueryBase
	{
	public:
		::miHoYo::HYG::Performance::CfgPfRunQueryBase* _cfg; // 0x0
		::ECE19F97AE76B066 _ctx; // 0x0
		::System::Boolean _found; // 0x0
		::System::Int32 _curQueryIndex; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<::System::Object*>>* _callback; // 0x0
		::System::Action_2<::System::Boolean, ::System::Object*>* _callbackOne; // 0x0
		::System::Action_1<::miHoYo::HYG::QueryListResult_1<::System::Object*>>* _callbackWithNext; // 0x0
		::System::Collections::Generic::List_1<::System::Object*>* _cacheResList; // 0x0
		::miHoYo::HYG::DataSharing::BlackboardVar* _blackboardVar; // 0x0
		::System::Boolean _syncRun; // 0x0
	};
}
