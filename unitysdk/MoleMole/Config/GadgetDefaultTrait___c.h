#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CFLNEEPEEAD.h"
#include "unitysdk/EEPIMPHKHCB.h"

class IFIJBOOGJLE;

#define MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1D16F660)
#define MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1D16F6A0)
#define MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__ONPOSTENTITYREADY_B__33_0_OFFSET UNITYSDK_OFFSET(0x1D16F6B0)

namespace MoleMole::Config
{
	inline static constexpr unsigned int GadgetDefaultTrait___c_TypeDefinitionIndex = 94522;

	class GadgetDefaultTrait___c : public ::System::Object
	{
	public:
		static ::IFIJBOOGJLE** StaticGet___9__33_0()
		{
			return (::IFIJBOOGJLE**)Il2CppClass::FromTypeDefinitionIndex(GadgetDefaultTrait___c_TypeDefinitionIndex)->GetStaticField(0x3EEC0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GadgetDefaultTrait___c_TypeDefinitionIndex)->GetStaticField(0x3EEC8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__CTOR_OFFSET))(this);
		}

		::EEPIMPHKHCB _OnPostEntityReady_b__33_0(::CFLNEEPEEAD& target)
		{
			return ((::EEPIMPHKHCB(*)(::PVOID, ::CFLNEEPEEAD&))((::PBYTE)hIl2Cpp + MOLEMOLE_CONFIG_GADGETDEFAULTTRAIT___C__ONPOSTENTITYREADY_B__33_0_OFFSET))(this, target);
		}
	};
}
