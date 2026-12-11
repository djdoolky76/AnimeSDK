#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYNPCRUNTIMECACHE__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1CD0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_StarBayDiaryNpcRuntimeCache_TypeDefinitionIndex = 23774;

	class CompanionStarModule_StarBayDiaryNpcRuntimeCache : public ::System::Object
	{
	public:
		::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Object*>* entryDataByUnlockIndex; // 0x10
		::System::Collections::Generic::List_1<::System::Object*>* sortedEntries; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_STARBAYDIARYNPCRUNTIMECACHE__CTOR_OFFSET))(this);
		}
	};
}
