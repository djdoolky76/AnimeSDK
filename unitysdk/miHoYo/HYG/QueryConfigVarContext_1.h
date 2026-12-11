#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/DataSharing/ConfigVarContext.h"

namespace miHoYo::HYG { class QueryContext; }

namespace miHoYo::HYG
{
	inline static constexpr unsigned int QueryConfigVarContext_1_TypeDefinitionIndex = 21605;

	template <typename T>
	class QueryConfigVarContext_1 : public ::miHoYo::HYG::DataSharing::ConfigVarContext
	{
	public:
		T target; // 0x0
		::System::UInt64 entityGuid; // 0x0
		::miHoYo::HYG::QueryContext* ctx; // 0x0
		::System::Single _disToCenter; // 0x0
		::System::Single _disToOwner; // 0x0
		::System::Single _score; // 0x0
		::UnityEngine::Vector3 _fixedPoint; // 0x0
		::System::Boolean _inHighCostArea; // 0x0
		::System::Boolean _scoreCalculated; // 0x0
		::System::Boolean _disToOwnerCalculated; // 0x0
		::System::Boolean _disToCenterCalculated; // 0x0
		::System::Boolean _fixedPointCalculated; // 0x0
		::System::Boolean _inHighCostAreaCalculated; // 0x0
	};
}
