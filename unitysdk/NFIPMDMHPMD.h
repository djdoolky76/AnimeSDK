#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define NFIPMDMHPMD_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1354F5E0)
#define NFIPMDMHPMD_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1354FF90)
#define NFIPMDMHPMD_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1354F910)
#define NFIPMDMHPMD_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1354F8A0)
#define NFIPMDMHPMD__CTOR_OFFSET UNITYSDK_OFFSET(0x1354FD90)

inline static constexpr unsigned int NFIPMDMHPMD_TypeDefinitionIndex = 48201;

class NFIPMDMHPMD : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x18
	::PALBHFKANAL_1<::System::Int32>* DBMAEHMGGDN; // 0x20
	::PALBHFKANAL_1<::System::Int32>* IICHFPPPBOC; // 0x28
	::PALBHFKANAL_1<::System::Int32>* ELMJHFPGDIG; // 0x30
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x38
	::PALBHFKANAL_1<::System::String*>* APDHHDJENNC; // 0x40
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* CHEJCHGIGJK; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIPMDMHPMD__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIPMDMHPMD_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFIPMDMHPMD_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFIPMDMHPMD_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFIPMDMHPMD_BNAEBGCGAEL_OFFSET))(this);
	}
};
