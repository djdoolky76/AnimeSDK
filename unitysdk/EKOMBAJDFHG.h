#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define EKOMBAJDFHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1BAD0CD0)
#define EKOMBAJDFHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1BAD1030)
#define EKOMBAJDFHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1BAD0E10)
#define EKOMBAJDFHG__CTOR_OFFSET UNITYSDK_OFFSET(0x1BAD0F30)

inline static constexpr unsigned int EKOMBAJDFHG_TypeDefinitionIndex = 62222;

class EKOMBAJDFHG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* OFLAALFAPGI; // 0x18
	::CBLMHFEDBMB* IKCDBHBGBNL; // 0x20
	::KLEAOGNADDK* CODNAKKAIEC; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMBAJDFHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMBAJDFHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EKOMBAJDFHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EKOMBAJDFHG_BNAEBGCGAEL_OFFSET))(this);
	}
};
