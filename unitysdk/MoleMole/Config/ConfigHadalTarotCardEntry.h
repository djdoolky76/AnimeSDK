#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/InLevelOptionsCardSelectItemData.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_CONFIG_CONFIGHADALTAROTCARDENTRY__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC292A0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHadalTarotCardEntry_TypeDefinitionIndex = 49304;

	class ConfigHadalTarotCardEntry : public ::System::Object
	{
	public:
		::System::String* TarotKey; // 0x10
		::System::Collections::Generic::List_1<::MoleMole::InLevelOptionsCardSelectItemData>* ItemDatas; // 0x18
		::System::String* TitleKey; // 0x20
		::System::Boolean RewardAll; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHADALTAROTCARDENTRY__CTOR_OFFSET))(this);
		}
	};
}
