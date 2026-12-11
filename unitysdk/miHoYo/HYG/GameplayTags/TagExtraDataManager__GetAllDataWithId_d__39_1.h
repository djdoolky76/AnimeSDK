#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace miHoYo::HYG::GameplayTags
{
	inline static constexpr unsigned int TagExtraDataManager__GetAllDataWithId_d__39_1_TypeDefinitionIndex = 3798;

	template <typename T>
	class TagExtraDataManager__GetAllDataWithId_d__39_1 : public ::System::Object
	{
	public:
		::System::Int32 __1__state; // 0x0
		::System::Collections::Generic::KeyValuePair_2<::System::UInt32, ::System::Object*> __2__current; // 0x0
		::System::Int32 __l__initialThreadId; // 0x0
		::System::Object* __7__wrap1; // 0x0
	};
}
