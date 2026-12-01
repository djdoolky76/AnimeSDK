#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/EEPIMPHKHCB.h"

class IFIJBOOGJLE;

#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x133408C0)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x13340900)
#define MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__INITNPCNAME_B__41_0_OFFSET UNITYSDK_OFFSET(0x13340910)

namespace MoleMole::Config
{
	inline static constexpr unsigned int ConfigNpcSubTrait___c_TypeDefinitionIndex = 63506;

	class ConfigNpcSubTrait___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait___c_TypeDefinitionIndex)->GetStaticField(0x36E50);
		}
		static ::IFIJBOOGJLE** StaticGet___9__41_0()
		{
			return (::IFIJBOOGJLE**)Il2CppClass::FromTypeDefinitionIndex(ConfigNpcSubTrait___c_TypeDefinitionIndex)->GetStaticField(0x36E58);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__CTOR_OFFSET))(this);
		}

		::EEPIMPHKHCB _InitNpcName_b__41_0(::CFLNEEPEEAD& target)
		{
			return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_CONFIGNPCSUBTRAIT___C__INITNPCNAME_B__41_0_OFFSET))(this, target);
		}
	};
}
