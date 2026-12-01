#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Battle/FieldInfo_EventInfo_K_Count.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T> class Comparison_1; }

#define MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_DDGFCGINAFI_OFFSET UNITYSDK_OFFSET(0x144F7200)
#define MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_FAIKOGIDNPN_OFFSET UNITYSDK_OFFSET(0x144F71C0)
#define MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_PMADOMIHELG_OFFSET UNITYSDK_OFFSET(0x144F71E0)
#define MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x144F7170)
#define MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C__CTOR_OFFSET UNITYSDK_OFFSET(0x144F71B0)

namespace MoleMole::Battle
{
	inline static constexpr unsigned int FieldInfo_EventInfo___c_TypeDefinitionIndex = 77224;

	class FieldInfo_EventInfo___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>** StaticGet___9__7_0()
		{
			return (::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>**)Il2CppClass::FromTypeDefinitionIndex(FieldInfo_EventInfo___c_TypeDefinitionIndex)->GetStaticField(0x4B900);
		}
		static ::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>** StaticGet___9__16_0()
		{
			return (::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>**)Il2CppClass::FromTypeDefinitionIndex(FieldInfo_EventInfo___c_TypeDefinitionIndex)->GetStaticField(0x4B908);
		}
		static ::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>** StaticGet___9__13_0()
		{
			return (::System::Comparison_1<::MoleMole::Battle::FieldInfo_EventInfo_K_Count>**)Il2CppClass::FromTypeDefinitionIndex(FieldInfo_EventInfo___c_TypeDefinitionIndex)->GetStaticField(0x4B910);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FieldInfo_EventInfo___c_TypeDefinitionIndex)->GetStaticField(0x4B918);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C__CTOR_OFFSET))(this);
		}

		::System::Int32 FAIKOGIDNPN(::MoleMole::Battle::FieldInfo_EventInfo_K_Count KMNMBHBFMAD, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count EHFMEBFEKIL)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_FAIKOGIDNPN_OFFSET))(this, KMNMBHBFMAD, EHFMEBFEKIL);
		}

		::System::Int32 PMADOMIHELG(::MoleMole::Battle::FieldInfo_EventInfo_K_Count PCFDCCAFEGO, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_PMADOMIHELG_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}

		::System::Int32 DDGFCGINAFI(::MoleMole::Battle::FieldInfo_EventInfo_K_Count PCFDCCAFEGO, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count MDIDIAOPKEI)
		{
			return ((::System::Int32(*)(::PVOID, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count, ::MoleMole::Battle::FieldInfo_EventInfo_K_Count))((::PBYTE)hIl2Cpp + MOLEMOLE_BATTLE_FIELDINFO_EVENTINFO___C_DDGFCGINAFI_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
		}
	};
}
