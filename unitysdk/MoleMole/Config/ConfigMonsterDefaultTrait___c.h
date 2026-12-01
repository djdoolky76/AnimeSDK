#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/EEPIMPHKHCB.h"

class IFIJBOOGJLE;

#define MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CC2FC80)
#define MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1CC2FCC0)
#define MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__ONPOSTENTITYREADY_B__21_0_OFFSET UNITYSDK_OFFSET(0x1CC2FCD0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigMonsterDefaultTrait___c_TypeDefinitionIndex = 68054;

	class ConfigMonsterDefaultTrait___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConfigMonsterDefaultTrait___c_TypeDefinitionIndex)->GetStaticField(0x3EEA0);
		}
		static ::IFIJBOOGJLE** StaticGet___9__21_0()
		{
			return (::IFIJBOOGJLE**)Il2CppClass::FromTypeDefinitionIndex(ConfigMonsterDefaultTrait___c_TypeDefinitionIndex)->GetStaticField(0x3EEA8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__CTOR_OFFSET))(this);
		}

		::EEPIMPHKHCB _OnPostEntityReady_b__21_0(::CFLNEEPEEAD& target)
		{
			return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGMONSTERDEFAULTTRAIT___C__ONPOSTENTITYREADY_B__21_0_OFFSET))(this, target);
		}
	};
}
