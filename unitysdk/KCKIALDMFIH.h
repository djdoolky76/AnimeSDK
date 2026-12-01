#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define KCKIALDMFIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0xFF22390)
#define KCKIALDMFIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0xFF22BA0)
#define KCKIALDMFIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0xFF22540)
#define KCKIALDMFIH__CTOR_OFFSET UNITYSDK_OFFSET(0xFF22A60)

inline static constexpr unsigned int KCKIALDMFIH_TypeDefinitionIndex = 83381;

class KCKIALDMFIH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MHDGLMBBPNN; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKIALDMFIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKIALDMFIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KCKIALDMFIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KCKIALDMFIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
