#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NOOFFNCPGAJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1410BB50)
#define NOOFFNCPGAJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1410C280)
#define NOOFFNCPGAJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1410BE10)
#define NOOFFNCPGAJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1410C000)

inline static constexpr unsigned int NOOFFNCPGAJ_TypeDefinitionIndex = 56981;

class NOOFFNCPGAJ : public ::JAIDAAPFAGC
{
public:
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::PALBHFKANAL_1<::System::Int32>* GCBNNJIDJKF; // 0x28
	::KLEAOGNADDK* HIMIOMGHOAF; // 0x30
	::KELKHOPINGK_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOFFNCPGAJ__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOFFNCPGAJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NOOFFNCPGAJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NOOFFNCPGAJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
