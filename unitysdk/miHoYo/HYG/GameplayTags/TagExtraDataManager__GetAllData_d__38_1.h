#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagExtraDataManager__GetAllData_d__38_1_TypeDefinitionIndex = 3797;

	template <typename T>
	class TagExtraDataManager__GetAllData_d__38_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		T __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Object* __7__wrap1; // 0x0
	};
}
