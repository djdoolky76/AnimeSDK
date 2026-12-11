#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace Proto { class EntityData; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace miHoYo::HYG { class GameSceneServerData; }

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int PerformanceManager_EF6786FD8EA2F977_TypeDefinitionIndex = 579;

	struct alignas(8) PerformanceManager_EF6786FD8EA2F977
	{
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::Proto::EntityData*>* BBABE30E1979CB9F; // 0x10
		::miHoYo::HYG::GameSceneServerData* F8CB083141D22190; // 0x18
		::System::Boolean E9A71D9606305E64; // 0x20
	};
}
