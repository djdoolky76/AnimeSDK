#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define PFAAEMDPDIC_ADCKEHIAPHD_OFFSET UNITYSDK_OFFSET(0x18E558A0)
#define PFAAEMDPDIC_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x18E552D0)
#define PFAAEMDPDIC_NMEPIEMGKLI_OFFSET UNITYSDK_OFFSET(0x18E55B90)
#define PFAAEMDPDIC_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x18E55BA0)
#define PFAAEMDPDIC__CTOR_OFFSET UNITYSDK_OFFSET(0x18E55240)

inline static constexpr unsigned int PFAAEMDPDIC_TypeDefinitionIndex = 47344;

class PFAAEMDPDIC : public ::EEPHOFKFGMN
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x50

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + PFAAEMDPDIC__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + PFAAEMDPDIC_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + PFAAEMDPDIC_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean ADCKEHIAPHD(::MoleMole::Battle::Entity* GJGIPEGEDDG, ::System::String* BEHPOJDCHPG, ::System::Int32 HKCECHLFECN)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + PFAAEMDPDIC_ADCKEHIAPHD_OFFSET))(this, GJGIPEGEDDG, BEHPOJDCHPG, HKCECHLFECN);
	}

	::System::Boolean NMEPIEMGKLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFAAEMDPDIC_NMEPIEMGKLI_OFFSET))(this);
	}
};
