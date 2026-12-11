#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

namespace miHoYo::HYG::DOAnimation
{
	inline static constexpr unsigned int OverridableList_1_TypeDefinitionIndex = 21562;

	template <typename T>
	class OverridableList_1 : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* list; // 0x0
		::System::Collections::Generic::List_1<::System::String*>* keyList; // 0x0
		::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Object*>* lookup; // 0x0
	};
}
