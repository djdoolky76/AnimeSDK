#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define ONFMLGDJDLG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14A68160)
#define ONFMLGDJDLG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14A68800)
#define ONFMLGDJDLG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14A683C0)
#define ONFMLGDJDLG__CTOR_OFFSET UNITYSDK_OFFSET(0x14A68600)

inline static constexpr unsigned int ONFMLGDJDLG_TypeDefinitionIndex = 65351;

class ONFMLGDJDLG : public ::JAIDAAPFAGC
{
public:
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x18
	::NAKBMNEBOEM* AKOEKFGIFHN; // 0x20
	::PALBHFKANAL_1<::System::Single>* KHBFPFOJDJC; // 0x28
	::KLEAOGNADDK* CODNAKKAIEC; // 0x30
	::PALBHFKANAL_1<::System::Boolean>* OLLCJKFHIFG; // 0x38
	::PALBHFKANAL_1<::System::Int32>* KDIAMBMIFMN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFMLGDJDLG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFMLGDJDLG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + ONFMLGDJDLG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ONFMLGDJDLG_BNAEBGCGAEL_OFFSET))(this);
	}
};
