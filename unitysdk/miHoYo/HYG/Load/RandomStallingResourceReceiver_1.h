#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Load/ResourceLoadFailureReason.h"

class AEE71A1D9044B122;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }
namespace miHoYo::HYG::Load { class ExternalResourceProvider; }
namespace miHoYo::HYG::Load { template <typename T> class AssetReceiver_1; }

namespace miHoYo::HYG::Load
{
	inline static constexpr unsigned int RandomStallingResourceReceiver_1_TypeDefinitionIndex = 34926;

	template <typename T>
	class RandomStallingResourceReceiver_1 : public ::System::Object
	{
	public:
		// static const ::System::Int32 DEFAULT_MIN_STALL = 0x2; // 0x0
		// static const ::System::Int32 DEFAULT_MAX_STALL = 0x5; // 0x0
		::miHoYo::HYG::Load::ExternalResourceProvider* _provider; // 0x0
		::System::Int32 _stall; // 0x0
		::System::String* _path; // 0x0
		::System::UInt64 _pathHash; // 0x0
		::miHoYo::HYG::Load::ResourceLoadFailureReason _failureReason; // 0x0
		::System::Collections::Generic::List_1<::miHoYo::HYG::Load::AssetReceiver_1<T>*>* _actualReceiver; // 0x0
		::System::Collections::Generic::List_1<::UnityEngine::Transform*>* _parents; // 0x0
		::AEE71A1D9044B122* _counter; // 0x0
		::System::Boolean _succeeded_k__BackingField; // 0x0
		::System::UInt32 _handle; // 0x0
		::System::Boolean _instantiate_k__BackingField; // 0x0
	};
}
