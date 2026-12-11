#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAEDITCHANGESET_GET_HASEQUIPCHANGE_OFFSET UNITYSDK_OFFSET(0x9B1AAF0)
#define MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAEDITCHANGESET__CTOR_OFFSET UNITYSDK_OFFSET(0x9B1AB30)

namespace miHoYo::HYG::Entities
{
	inline static constexpr unsigned int GameplayUtilities_LucaEditChangeSet_TypeDefinitionIndex = 22251;

	class GameplayUtilities_LucaEditChangeSet : public ::System::Object
	{
	public:
		::System::Collections::Generic::List_1<::System::Object*>* SlotChanges; // 0x10
		::System::Collections::Generic::List_1<::System::UInt32>* RemovedLucaIds; // 0x18
		::System::Collections::Generic::List_1<::System::UInt32>* AddedLucaIds; // 0x20
		::System::Collections::Generic::List_1<::System::UInt32>* SlotLucaIds; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAEDITCHANGESET__CTOR_OFFSET))(this);
		}

		::System::Boolean get_HasEquipChange()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_ENTITIES_GAMEPLAYUTILITIES_LUCAEDITCHANGESET_GET_HASEQUIPCHANGE_OFFSET))(this);
		}
	};
}
