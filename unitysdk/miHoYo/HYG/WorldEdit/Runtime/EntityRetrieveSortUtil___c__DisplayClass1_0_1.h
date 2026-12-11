#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/Entities/DataWrapper/PlaneLocationDataWrapper.h"

namespace System { template <typename T1, typename T2> class Func_2; }

namespace miHoYo::HYG::WorldEdit::Runtime
{
	inline static constexpr unsigned int EntityRetrieveSortUtil___c__DisplayClass1_0_1_TypeDefinitionIndex = 21103;

	template <typename T>
	class EntityRetrieveSortUtil___c__DisplayClass1_0_1 : public ::System::Object
	{
	public:
		::System::Func_2<::System::Object*, ::miHoYo::HYG::Entities::DataWrapper::PlaneLocationDataWrapper>* getPlane; // 0x0
		::System::Func_2<::System::Object*, ::System::Boolean>* getIsBindGrid; // 0x0
		::System::Func_2<::System::Object*, ::System::UInt64>* getGuid; // 0x0
	};
}
