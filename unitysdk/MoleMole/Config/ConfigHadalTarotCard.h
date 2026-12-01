#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/MihoyoSerializedScriptableObject.h"

namespace MoleMole::Config { class ConfigHadalTarotCardEntry; }

#define MOLEMOLE_CONFIG_CONFIGHADALTAROTCARD__CTOR_OFFSET UNITYSDK_OFFSET(0x1AB17F30)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigHadalTarotCard_TypeDefinitionIndex = 42615;

	class ConfigHadalTarotCard : public ::Foundation::MihoyoSerializedScriptableObject
	{
	public:
		::Il2CppArray<::MoleMole::Config::ConfigHadalTarotCardEntry*>* Entries; // 0x58

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGHADALTAROTCARD__CTOR_OFFSET))(this);
		}
	};
}
