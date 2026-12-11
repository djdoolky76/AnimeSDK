#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Entities/EntityAssetLoadingHelper_Wrapper.h"

namespace System { template <typename T1, typename T2> class Action_2; }

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int EntityAssetLoadingHelper_Wrapper_1_TypeDefinitionIndex = 4343;

	template <typename T>
	class EntityAssetLoadingHelper_Wrapper_1 : public ::miHoYo::HYG::Entities::EntityAssetLoadingHelper_Wrapper
	{
	public:
		T _Asset_k__BackingField; // 0x0
		::System::Action_2<::System::Boolean, T>* _Callback_k__BackingField; // 0x0
	};
}
