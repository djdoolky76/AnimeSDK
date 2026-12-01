#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define MHCIOPFOKCB_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15E9D400)
#define MHCIOPFOKCB_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15E9D890)
#define MHCIOPFOKCB_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15E9D5B0)
#define MHCIOPFOKCB__CTOR_OFFSET UNITYSDK_OFFSET(0x15E9D750)

inline static constexpr unsigned int MHCIOPFOKCB_TypeDefinitionIndex = 58697;

class MHCIOPFOKCB : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* HOLPAPLJHMA; // 0x18
	::PALBHFKANAL_1<::System::Single>* PDIHIFOBECH; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCIOPFOKCB__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCIOPFOKCB_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MHCIOPFOKCB_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHCIOPFOKCB_BNAEBGCGAEL_OFFSET))(this);
	}
};
