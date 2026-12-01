#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;

#define EHJDOCPLAPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x17189070)
#define EHJDOCPLAPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x171899B0)
#define EHJDOCPLAPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x17189330)
#define EHJDOCPLAPK__CTOR_OFFSET UNITYSDK_OFFSET(0x17189770)

inline static constexpr unsigned int EHJDOCPLAPK_TypeDefinitionIndex = 66255;

class EHJDOCPLAPK : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* BNINEGHGNEF; // 0x18
	::KELKHOPINGK_1<::System::Int32>* OFFNMGMBLFP; // 0x20
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x28
	::KELKHOPINGK_1<::System::Int32>* GCBNNJIDJKF; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* GJNBIABIBEI; // 0x40
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJDOCPLAPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJDOCPLAPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EHJDOCPLAPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EHJDOCPLAPK_BNAEBGCGAEL_OFFSET))(this);
	}
};
