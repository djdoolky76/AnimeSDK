#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYLISTQUERYRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1BF0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryListQueryResult_TypeDefinitionIndex = 23770;

	class CompanionStarModule_StarBayDiaryListQueryResult : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* entries; // 0x10
		::System::Boolean hasTabRedPoint; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYLISTQUERYRESULT__CTOR_OFFSET))(this);
		}
	};
}
