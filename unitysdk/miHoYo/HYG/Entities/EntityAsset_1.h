#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A22D9EA03D90E357.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAsset.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAssetLoadingState.h"

namespace System { class String; }
namespace miHoYo::HYG::Events { template <typename T> class HEvent_1; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAsset_1_TypeDefinitionIndex = 7317;

	template <typename T>
	class EntityAsset_1 : public ::miHoYo::HYG::Entities::EntityAsset
	{
	public:
		::miHoYo::HYG::Entities::EntityAssetLoadingState _loadingState; // 0x0
		::System::String* _path; // 0x0
		::A22D9EA03D90E357 _job; // 0x0
		T _asset; // 0x0
		::miHoYo::HYG::Events::HEvent_1<T>* _onLoaded; // 0x0
		::miHoYo::HYG::Events::HEvent_1<T>* _onUnloading; // 0x0
	};
}
