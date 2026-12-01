#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C3A2220)
#define MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C3A2260)
#define MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__ONBIDKINGOUTOFGAME_B__12_1_OFFSET UNITYSDK_OFFSET(0x1C3A2300)
#define MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__ONBIDKINGRESULTCLOSE_B__11_0_OFFSET UNITYSDK_OFFSET(0x1C3A2270)

namespace MoleMole
{
	inline static constexpr unsigned int UIBidKingInLevelPageController___c_TypeDefinitionIndex = 85493;

	class UIBidKingInLevelPageController___c : public ::System::Object
	{
	public:
		static ::System::Action** StaticGet___9__11_0()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BDE0);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BDE8);
		}
		static ::System::Action** StaticGet___9__12_1()
		{
			return (::System::Action**)Il2CppClass::FromTypeDefinitionIndex(UIBidKingInLevelPageController___c_TypeDefinitionIndex)->GetStaticField(0x3BDF0);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnBidKingResultClose_b__11_0()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__ONBIDKINGRESULTCLOSE_B__11_0_OFFSET))(this);
		}

		::System::Void _OnBidKingOutOfGame_b__12_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIBIDKINGINLEVELPAGECONTROLLER___C__ONBIDKINGOUTOFGAME_B__12_1_OFFSET))(this);
		}
	};
}
