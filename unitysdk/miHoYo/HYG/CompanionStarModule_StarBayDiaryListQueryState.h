#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcDiaryRecorderType.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYLISTQUERYSTATE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1AE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryListQueryState_TypeDefinitionIndex = 23768;

	class CompanionStarModule_StarBayDiaryListQueryState : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::UInt32>* selectedTypeIds; // 0x10
		::System::Collections::Generic::List_1<::miHoYo::HYG::NpcDiaryRecorderType>* selectedRecorderTypes; // 0x18
		::System::String* searchText; // 0x20
		::System::Boolean requirePhoto; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYLISTQUERYSTATE__CTOR_OFFSET))(this);
		}
	};
}
