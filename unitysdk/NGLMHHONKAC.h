#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NGLMHHONKAC_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x140DFEE0)
#define NGLMHHONKAC_NMEPIEMGKLI_OFFSET UNITYSDK_OFFSET(0x140E0490)
#define NGLMHHONKAC_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x140E04A0)
#define NGLMHHONKAC__CTOR_OFFSET UNITYSDK_OFFSET(0x140DFE50)

inline static constexpr unsigned int NGLMHHONKAC_TypeDefinitionIndex = 84657;

class NGLMHHONKAC : public ::EEPHOFKFGMN
{
public:
	::System::Int32 GFFMHPMPOKP; // 0x50

	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + NGLMHHONKAC__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + NGLMHHONKAC_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + NGLMHHONKAC_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Boolean NMEPIEMGKLI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NGLMHHONKAC_NMEPIEMGKLI_OFFSET))(this);
	}
};
