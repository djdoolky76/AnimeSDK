#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define FDAPJHHMEHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x171556B0)
#define FDAPJHHMEHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14035670)
#define FDAPJHHMEHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17155AF0)
#define FDAPJHHMEHM__CTOR_OFFSET UNITYSDK_OFFSET(0x14035370)

inline static constexpr unsigned int FDAPJHHMEHM_TypeDefinitionIndex = 61216;

class FDAPJHHMEHM : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::Boolean>* FOMNFIHEEHH; // 0x28
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* OJIMKKAIAMK; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* EPJIACPBPKM; // 0x38
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::MoleMole::EntityHandle>*>* EGJLBNEJOCK; // 0x40
	::PALBHFKANAL_1<::System::Boolean>* JDEHHGPFOPG; // 0x48
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x50
	::PALBHFKANAL_1<::System::Boolean>* LNICFCEANGN; // 0x58
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* PLFJEOGOHAG; // 0x60
	::PALBHFKANAL_1<::System::Boolean>* DMDLHHMMCMF; // 0x68
	::PALBHFKANAL_1<::System::Boolean>* GILNNMCOLMG; // 0x70
	::PALBHFKANAL_1<::System::Boolean>* KAPIFDNBMIN; // 0x78

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDAPJHHMEHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
