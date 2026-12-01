#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace MoleMole::Config { class InteractEntryMode_ClueView; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GJGMPDDHFDM_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x151F6CF0)
#define GJGMPDDHFDM_LDGLFLEKKJB_OFFSET UNITYSDK_OFFSET(0x151F7310)
#define GJGMPDDHFDM_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x151F72C0)
#define GJGMPDDHFDM__CTOR_OFFSET UNITYSDK_OFFSET(0x151F6C60)

inline static constexpr unsigned int GJGMPDDHFDM_TypeDefinitionIndex = 71473;

class GJGMPDDHFDM : public ::EEPHOFKFGMN
{
public:
	// static const ::System::String* AIKCFCOOIGC; // 0x0
	::MoleMole::Config::InteractEntryMode_ClueView* LJCBHDIOOEK; // 0x50

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + GJGMPDDHFDM__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + GJGMPDDHFDM_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GJGMPDDHFDM_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void LDGLFLEKKJB(::System::UInt32 OHKFFMLOMBJ, ::System::UInt32 CPDLNCNODNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + GJGMPDDHFDM_LDGLFLEKKJB_OFFSET))(this, OHKFFMLOMBJ, CPDLNCNODNC);
	}
};
