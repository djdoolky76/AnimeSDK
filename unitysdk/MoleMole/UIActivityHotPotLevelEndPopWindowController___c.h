#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BPNBPKAJBGC;
class LNJJEGMNDDJ;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C4A5BF0)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4A5C30)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHFAILTIPS_B__11_1_OFFSET UNITYSDK_OFFSET(0x1C4A5C60)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHFAILTIPS_B__11_3_OFFSET UNITYSDK_OFFSET(0x1C4A5C80)
#define MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHVIEW_B__9_0_OFFSET UNITYSDK_OFFSET(0x1C4A5C40)

namespace MoleMole
{
	inline static constexpr unsigned int UIActivityHotPotLevelEndPopWindowController___c_TypeDefinitionIndex = 79570;

	class UIActivityHotPotLevelEndPopWindowController___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Object*, ::System::Int32>** StaticGet___9__11_3()
		{
			return (::System::Func_2<::System::Object*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotPotLevelEndPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BD30);
		}
		static ::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>** StaticGet___9__9_0()
		{
			return (::System::Func_2<::LNJJEGMNDDJ*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotPotLevelEndPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BD38);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotPotLevelEndPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BD40);
		}
		static ::System::Func_2<::BPNBPKAJBGC*, ::System::Int32>** StaticGet___9__11_1()
		{
			return (::System::Func_2<::BPNBPKAJBGC*, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(UIActivityHotPotLevelEndPopWindowController___c_TypeDefinitionIndex)->GetStaticField(0x3BD48);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__CTOR_OFFSET))(this);
		}

		::System::Int32 _RefreshView_b__9_0(::LNJJEGMNDDJ* x)
		{
			return ((::System::Int32(*)(::PVOID, ::LNJJEGMNDDJ*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHVIEW_B__9_0_OFFSET))(this, x);
		}

		::System::Int32 _RefreshFailTips_b__11_1(::BPNBPKAJBGC* c)
		{
			return ((::System::Int32(*)(::PVOID, ::BPNBPKAJBGC*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHFAILTIPS_B__11_1_OFFSET))(this, c);
		}

		::System::Int32 _RefreshFailTips_b__11_3(::System::Object* x)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIACTIVITYHOTPOTLEVELENDPOPWINDOWCONTROLLER___C__REFRESHFAILTIPS_B__11_3_OFFSET))(this, x);
		}
	};
}
