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

#define JEPNKIJIIJC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163B8880)
#define JEPNKIJIIJC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163B9070)
#define JEPNKIJIIJC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163B8A30)
#define JEPNKIJIIJC__CTOR_OFFSET UNITYSDK_OFFSET(0x163B8F30)

inline static constexpr unsigned int JEPNKIJIIJC_TypeDefinitionIndex = 51053;

class JEPNKIJIIJC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* MHDGLMBBPNN; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNKIJIIJC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNKIJIIJC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JEPNKIJIIJC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPNKIJIIJC_BNAEBGCGAEL_OFFSET))(this);
	}
};
