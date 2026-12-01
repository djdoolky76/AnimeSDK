#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MAGEMNPKIHD;
namespace System { template <typename T> class Action_1; }

#define MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C33F070)
#define MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C33F0B0)
#define MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__1_2_OFFSET UNITYSDK_OFFSET(0x1C33F0C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIMusicBattleResultPopWindowController___c_TypeDefinitionIndex = 69295;

	class UIMusicBattleResultPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIMusicBattleResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x511A0);
		}
		static ::System::Action_1<::MAGEMNPKIHD*>** StaticGet___9__1_2()
		{
			return (::System::Action_1<::MAGEMNPKIHD*>**)Il2CppClass::FromTypeDefinitionIndex(UIMusicBattleResultPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x511A8);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Void _OnUIOpen_b__1_2(::MAGEMNPKIHD* rsp)
		{
			return ((::System::Void(*)(::PVOID, ::MAGEMNPKIHD*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIMUSICBATTLERESULTPOPWINDOWCONTROLLER___C__ONUIOPEN_B__1_2_OFFSET))(this, rsp);
		}
	};
}
