#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace MoleMole::Config { class InteractEntryModeChat; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LMJJPLKPDDE_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x1266CD10)
#define LMJJPLKPDDE_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x1266CCC0)
#define LMJJPLKPDDE__CTOR_OFFSET UNITYSDK_OFFSET(0x1266CC30)

inline static constexpr unsigned int LMJJPLKPDDE_TypeDefinitionIndex = 74978;

class LMJJPLKPDDE : public ::EEPHOFKFGMN
{
public:
	::MoleMole::Config::InteractEntryModeChat* DLKAOGKGIGH; // 0x50

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + LMJJPLKPDDE__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + LMJJPLKPDDE_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + LMJJPLKPDDE_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}
};
