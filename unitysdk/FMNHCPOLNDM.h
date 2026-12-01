#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define FMNHCPOLNDM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1776F3C0)
#define FMNHCPOLNDM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1776F730)
#define FMNHCPOLNDM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1776F500)
#define FMNHCPOLNDM__CTOR_OFFSET UNITYSDK_OFFSET(0x1776F630)

inline static constexpr unsigned int FMNHCPOLNDM_TypeDefinitionIndex = 49869;

class FMNHCPOLNDM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* NICNCFDBJEP; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNHCPOLNDM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNHCPOLNDM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + FMNHCPOLNDM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FMNHCPOLNDM_BNAEBGCGAEL_OFFSET))(this);
	}
};
