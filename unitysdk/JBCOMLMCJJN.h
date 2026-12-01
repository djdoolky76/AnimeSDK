#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define JBCOMLMCJJN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x163A7860)
#define JBCOMLMCJJN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x163A7F10)
#define JBCOMLMCJJN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x163A7A10)
#define JBCOMLMCJJN__CTOR_OFFSET UNITYSDK_OFFSET(0x163A7DD0)

inline static constexpr unsigned int JBCOMLMCJJN_TypeDefinitionIndex = 49829;

class JBCOMLMCJJN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HPFLLJEGHFL; // 0x18
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* FBDGAKDJIMF; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCOMLMCJJN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCOMLMCJJN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + JBCOMLMCJJN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JBCOMLMCJJN_BNAEBGCGAEL_OFFSET))(this);
	}
};
