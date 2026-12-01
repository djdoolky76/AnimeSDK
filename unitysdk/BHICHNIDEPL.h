#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define BHICHNIDEPL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17798530)
#define BHICHNIDEPL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17798C70)
#define BHICHNIDEPL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x177986E0)
#define BHICHNIDEPL__CTOR_OFFSET UNITYSDK_OFFSET(0x17798AE0)

inline static constexpr unsigned int BHICHNIDEPL_TypeDefinitionIndex = 42857;

class BHICHNIDEPL : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* CBJNDANFJDA; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::PALBHFKANAL_1<::System::String*>* MKEIGHGDGAD; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHICHNIDEPL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHICHNIDEPL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + BHICHNIDEPL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BHICHNIDEPL_BNAEBGCGAEL_OFFSET))(this);
	}
};
