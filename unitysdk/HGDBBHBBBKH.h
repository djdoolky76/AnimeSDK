#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define HGDBBHBBBKH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1C7084F0)
#define HGDBBHBBBKH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1C708C90)
#define HGDBBHBBBKH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1C7086F0)
#define HGDBBHBBBKH__CTOR_OFFSET UNITYSDK_OFFSET(0x1C708A80)

inline static constexpr unsigned int HGDBBHBBBKH_TypeDefinitionIndex = 54900;

class HGDBBHBBBKH : public ::JAIDAAPFAGC
{
public:
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDBBHBBBKH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGDBBHBBBKH_BNAEBGCGAEL_OFFSET))(this);
	}
};
