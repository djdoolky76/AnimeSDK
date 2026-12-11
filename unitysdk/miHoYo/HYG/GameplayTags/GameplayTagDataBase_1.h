#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int GameplayTagDataBase_1_TypeDefinitionIndex = 16242;

	template <typename T>
	class GameplayTagDataBase_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* _dataMap; // 0x0
	};
}
