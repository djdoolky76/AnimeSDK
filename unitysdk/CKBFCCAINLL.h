#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EEPHOFKFGMN.h"

namespace MoleMole::Battle { class Entity; }
namespace MoleMole::Config { class InteractEntry; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CKBFCCAINLL_FEOMFBGCOJP_OFFSET UNITYSDK_OFFSET(0x1323A750)
#define CKBFCCAINLL_MACMIFLAEFP_OFFSET UNITYSDK_OFFSET(0x1323AE30)
#define CKBFCCAINLL_PGLEBGOAIOK_OFFSET UNITYSDK_OFFSET(0x1323ADE0)
#define CKBFCCAINLL__CTOR_OFFSET UNITYSDK_OFFSET(0x1323A730)

inline static constexpr unsigned int CKBFCCAINLL_TypeDefinitionIndex = 85419;

class CKBFCCAINLL : public ::EEPHOFKFGMN
{
public:
	::System::Void _ctor(::MoleMole::Config::InteractEntry* HFEKEOAHPJP)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Config::InteractEntry*))((::PBYTE)hIl2Cpp + CKBFCCAINLL__CTOR_OFFSET))(this, HFEKEOAHPJP);
	}

	::System::Boolean FEOMFBGCOJP(::MoleMole::Battle::Entity* JFNHCNEMFNC, ::MoleMole::Battle::Entity* IMHMMFEPGAI)
	{
		return ((::System::Boolean(*)(::PVOID, ::MoleMole::Battle::Entity*, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + CKBFCCAINLL_FEOMFBGCOJP_OFFSET))(this, JFNHCNEMFNC, IMHMMFEPGAI);
	}

	::System::Void PGLEBGOAIOK(::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + CKBFCCAINLL_PGLEBGOAIOK_OFFSET))(this, EFLDMFCPIEJ);
	}

	::System::Void MACMIFLAEFP(::System::Boolean GDNNCNNHOIB, ::System::UInt32 OHKFFMLOMBJ, ::System::UInt32 CPDLNCNODNC)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::UInt32, ::System::UInt32))((::PBYTE)hIl2Cpp + CKBFCCAINLL_MACMIFLAEFP_OFFSET))(this, GDNNCNNHOIB, OHKFFMLOMBJ, CPDLNCNODNC);
	}
};
