#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LEBAKKPALAP_EMNLLNOGNLG_OFFSET UNITYSDK_OFFSET(0x1A714D80)
#define LEBAKKPALAP_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x1A7146B0)
#define LEBAKKPALAP_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x1A714660)
#define LEBAKKPALAP__CTOR_OFFSET UNITYSDK_OFFSET(0x1A714630)

inline static constexpr unsigned int LEBAKKPALAP_TypeDefinitionIndex = 94417;

class LEBAKKPALAP : public ::EEPHOFKFGMN
{
public:
	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + LEBAKKPALAP__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LEBAKKPALAP_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAKKPALAP_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void EMNLLNOGNLG(::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LEBAKKPALAP_EMNLLNOGNLG_OFFSET))(this, IMHMMFEPGAI);
	}
};
