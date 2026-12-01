#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
class NAKBMNEBOEM;
template <typename T> class PALBHFKANAL_1;

#define KOJGBAHPHBH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15B85DD0)
#define KOJGBAHPHBH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15B86570)
#define KOJGBAHPHBH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15B85FD0)
#define KOJGBAHPHBH__CTOR_OFFSET UNITYSDK_OFFSET(0x15B86360)

inline static constexpr unsigned int KOJGBAHPHBH_TypeDefinitionIndex = 39591;

class KOJGBAHPHBH : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::NAKBMNEBOEM* HIMIOMGHOAF; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::NAKBMNEBOEM* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJGBAHPHBH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KOJGBAHPHBH_BNAEBGCGAEL_OFFSET))(this);
	}
};
