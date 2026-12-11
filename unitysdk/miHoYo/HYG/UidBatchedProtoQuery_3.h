#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace HYGProtoTool { template <typename T1, typename T2> class ProtoDict_2; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class IList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Collections::Generic { template <typename T> class Queue_1; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int UidBatchedProtoQuery_3_TypeDefinitionIndex = 25239;

	template <typename T1, typename T2, typename T3>
	class UidBatchedProtoQuery_3 : public ::System::Object
	{
	public:
		// static const ::System::Int32 BatchSize = 0xA; // 0x0
		// static const ::System::Single BatchInterval; // 0x0
		// static const ::System::Single CacheTtl; // 0x0
		// static const ::System::Single Timeout; // 0x0
		::System::Func_2<::System::Collections::Generic::IList_1<::System::UInt32>*, T1>* _createRequest; // 0x0
		::System::Action_2<T1, ::System::Action_1<T2>*>* _send; // 0x0
		::System::Func_2<T2, ::System::Collections::Generic::IEnumerable_1<T3>*>* _getItems; // 0x0
		::System::Func_2<T3, ::System::UInt32>* _getUid; // 0x0
		::HYGProtoTool::ProtoDict_2<::System::UInt32, T3>* _cache; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Single>* _expireTimes; // 0x0
		::System::Collections::Generic::Queue_1<::System::UInt32>* _pendingUids; // 0x0
		::System::Collections::Generic::HashSet_1<::System::UInt32>* _queuedOrInFlight; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::System::Object*>*>* _waiters; // 0x0
		::System::Single _nextSendTime; // 0x0
		::System::UInt32 _batchToken; // 0x0
		::System::Boolean _requestActive; // 0x0
		::System::Boolean _pumpScheduled; // 0x0
	};
}
