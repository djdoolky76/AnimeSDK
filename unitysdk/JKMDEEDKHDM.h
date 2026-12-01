#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define JKMDEEDKHDM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1828F350)
#define JKMDEEDKHDM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1828FDC0)
#define JKMDEEDKHDM_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1828F6E0)
#define JKMDEEDKHDM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1828F670)
#define JKMDEEDKHDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1828FB90)

inline static constexpr unsigned int JKMDEEDKHDM_TypeDefinitionIndex = 59733;

class JKMDEEDKHDM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Single>* IBCGEEKBBLL; // 0x18
	::PALBHFKANAL_1<::System::Int32>* MFIECNEDNDM; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* JOEOMPLOHPN; // 0x30
	::PALBHFKANAL_1<::System::Int32>* KFAHICJFCCP; // 0x38
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x40
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x48
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDEEDKHDM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDEEDKHDM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JKMDEEDKHDM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JKMDEEDKHDM_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JKMDEEDKHDM_BNAEBGCGAEL_OFFSET))(this);
	}
};
