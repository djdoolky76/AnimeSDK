#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/B1ABDD820359ED0B.h"
#include "unitysdk/System/Nullable_1.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::WorldEdit
{
	inline static constexpr unsigned int EditingDataSourceRegistry_1_TypeDefinitionIndex = 3303;

	template <typename T>
	class EditingDataSourceRegistry_1 : public ::System::Object
	{
	public:
		T _staticSource; // 0x0
		::System::Collections::Generic::Dictionary_2<::B1ABDD820359ED0B, T>* _dynamicSources; // 0x0
		::System::Nullable_1<::B1ABDD820359ED0B> _ActiveDynamicTarget_k__BackingField; // 0x0
	};
}
