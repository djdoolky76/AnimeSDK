#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/GameplayTags/GameplayTag.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_COMPANIONSTARMODULE_TABATL__CTOR_OFFSET UNITYSDK_OFFSET(0xA0D1380)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int CompanionStarModule_TabATL_TypeDefinitionIndex = 23763;

	struct alignas(8) CompanionStarModule_TabATL
	{
		::miHoYo::HYG::GameplayTags::GameplayTag npcActionTag; // 0x10
		::System::Byte _padding0[0x4];
		::System::Collections::Generic::List_1<::System::UInt32>* archporActionGroup; // 0x18

		::System::Void _ctor(::miHoYo::HYG::GameplayTags::GameplayTag E8DE7FBD42A11E14, ::System::Collections::Generic::List_1<::System::UInt32>* A1A5DD8006223095)
		{
			return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::GameplayTags::GameplayTag, ::System::Collections::Generic::List_1<::System::UInt32>*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_COMPANIONSTARMODULE_TABATL__CTOR_OFFSET))(this, E8DE7FBD42A11E14, A1A5DD8006223095);
		}
	};
}
