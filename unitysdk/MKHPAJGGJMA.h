#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define MKHPAJGGJMA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1427CA70)
#define MKHPAJGGJMA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1427D100)
#define MKHPAJGGJMA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1427CC20)
#define MKHPAJGGJMA__CTOR_OFFSET UNITYSDK_OFFSET(0x1427CFC0)

inline static constexpr unsigned int MKHPAJGGJMA_TypeDefinitionIndex = 61741;

class MKHPAJGGJMA : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::String*>* PMGBLDBKIOC; // 0x28
	::PALBHFKANAL_1<::System::String*>* FNJHNOAJFMA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPAJGGJMA__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPAJGGJMA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + MKHPAJGGJMA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MKHPAJGGJMA_BNAEBGCGAEL_OFFSET))(this);
	}
};
