#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABOAIIFNBEF.h"
#include "unitysdk/LPMBKBFABBL_DMMDFCOGJFM.h"
#include "unitysdk/MoleMole/Config/EnterBattleState.h"

namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LPMBKBFABBL_JNPOEGIHNBC_OFFSET UNITYSDK_OFFSET(0x1D593CC0)
#define LPMBKBFABBL_ONCLEAN_OFFSET UNITYSDK_OFFSET(0x1D593B70)
#define LPMBKBFABBL_PPIAMFIHCHH_OFFSET UNITYSDK_OFFSET(0x1D593B10)
#define LPMBKBFABBL__CTOR_OFFSET UNITYSDK_OFFSET(0x1D593CB0)

inline static constexpr unsigned int LPMBKBFABBL_TypeDefinitionIndex = 56770;

class LPMBKBFABBL : public ::ABOAIIFNBEF
{
public:
	// static const ::System::String* AKOIKOCEENK; // 0x0
	::System::Collections::Generic::List_1<::System::String*>* HMMAKHKHLPP; // 0x48
	::System::Collections::Generic::List_1<::MoleMole::Config::EnterBattleState>* PCHOBFLJKMJ; // 0x50
	::System::Action* PLNIINGEGPA; // 0x58
	::System::Action_2<::MoleMole::Config::EnterBattleState, ::MoleMole::Config::EnterBattleState>* AKAOELNPFBB; // 0x60
	::LPMBKBFABBL_DMMDFCOGJFM GBBFLGINHHH; // 0x68
	::System::Boolean KCCKKOLBJPK; // 0x6C
	::System::Byte _padding0[0x3];
	::MoleMole::Config::EnterBattleState HOGBGHHADNN; // 0x70

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMBKBFABBL__CTOR_OFFSET))(this);
	}

	::System::Boolean PPIAMFIHCHH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMBKBFABBL_PPIAMFIHCHH_OFFSET))(this);
	}

	::System::Void OnClean()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMBKBFABBL_ONCLEAN_OFFSET))(this);
	}

	::MoleMole::Battle::Entity* JNPOEGIHNBC()
	{
		return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + LPMBKBFABBL_JNPOEGIHNBC_OFFSET))(this);
	}
};
