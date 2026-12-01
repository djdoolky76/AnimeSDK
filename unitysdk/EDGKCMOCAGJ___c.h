#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace MoleMole { class TurnBattleEntityUnit; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }

#define EDGKCMOCAGJ___C_GJDDGLKMILN_OFFSET UNITYSDK_OFFSET(0x17CDF310)
#define EDGKCMOCAGJ___C_JPOOFGLFCAN_OFFSET UNITYSDK_OFFSET(0x17CDF2F0)
#define EDGKCMOCAGJ___C_MPDNJHNMFAL_OFFSET UNITYSDK_OFFSET(0x17CDF300)
#define EDGKCMOCAGJ___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x17CDF2A0)
#define EDGKCMOCAGJ___C__CTOR_OFFSET UNITYSDK_OFFSET(0x17CDF2E0)

inline static constexpr unsigned int EDGKCMOCAGJ___c_TypeDefinitionIndex = 85074;

class EDGKCMOCAGJ___c : public ::System::Object
{
public:
	static ::System::Comparison_1<::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single>>** StaticGet___9__21_1()
	{
		return (::System::Comparison_1<::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single>>**)Il2CppClass::FromTypeDefinitionIndex(EDGKCMOCAGJ___c_TypeDefinitionIndex)->GetStaticField(0x53E90);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EDGKCMOCAGJ___c_TypeDefinitionIndex)->GetStaticField(0x53E98);
	}
	static ::System::Func_2<::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*>** StaticGet___9__18_2()
	{
		return (::System::Func_2<::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*>**)Il2CppClass::FromTypeDefinitionIndex(EDGKCMOCAGJ___c_TypeDefinitionIndex)->GetStaticField(0x53EA0);
	}
	static ::System::Func_2<::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*>** StaticGet___9__18_0()
	{
		return (::System::Func_2<::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*>**)Il2CppClass::FromTypeDefinitionIndex(EDGKCMOCAGJ___c_TypeDefinitionIndex)->GetStaticField(0x53EA8);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EDGKCMOCAGJ___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ___C__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>* JPOOFGLFCAN(::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>* ONFHHJELJBN)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ___C_JPOOFGLFCAN_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>* MPDNJHNMFAL(::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>* ONFHHJELJBN)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::MoleMole::TurnBattleEntityUnit*>*))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ___C_MPDNJHNMFAL_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Int32 GJDDGLKMILN(::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single> PCFDCCAFEGO, ::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single> MDIDIAOPKEI)
	{
		return ((::System::Int32(*)(::PVOID, ::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single>, ::System::ValueTuple_2<::MoleMole::TurnBattleEntityUnit*, ::System::Single>))((::PBYTE)hIl2Cpp + EDGKCMOCAGJ___C_GJDDGLKMILN_OFFSET))(this, PCFDCCAFEGO, MDIDIAOPKEI);
	}
};
