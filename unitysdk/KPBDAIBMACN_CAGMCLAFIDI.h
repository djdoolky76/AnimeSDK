#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KPBDAIBMACN_DJFNPBIIPGP.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::MiniGame::BangbooPartyGame { class MonoMarcelBlock; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KPBDAIBMACN_CAGMCLAFIDI__CTOR_OFFSET UNITYSDK_OFFSET(0x1A704630)

inline static constexpr unsigned int KPBDAIBMACN_CAGMCLAFIDI_TypeDefinitionIndex = 54416;

class KPBDAIBMACN_CAGMCLAFIDI : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* BJPPKHDDOBL; // 0x10
	::MoleMole::Battle::Entity* ELMAOPIPKEG; // 0x18
	::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock* BPMKLJNGCEC; // 0x20
	::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock* PNMHJPEFAGH; // 0x28
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* PAKAICKGNIO; // 0x30
	::System::Collections::Generic::List_1<::MoleMole::MiniGame::BangbooPartyGame::MonoMarcelBlock*>* FIEAKBLHCJD; // 0x38
	::System::Collections::Generic::List_1<::System::Object*>* OFPKHOKNION; // 0x40
	::System::Boolean JMAAFOGOFMK; // 0x48
	::System::Boolean CBMKFLMAICG; // 0x49
	::System::Byte _padding0[0x2];
	::KPBDAIBMACN_DJFNPBIIPGP CGJCECKNFLC; // 0x4C
	::System::Single AJHIGDMCEJF; // 0x50
	::System::Single ICJBCGMBDKB; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPBDAIBMACN_CAGMCLAFIDI__CTOR_OFFSET))(this);
	}
};
