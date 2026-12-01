#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define CDCHFEKANAN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x174947F0)
#define CDCHFEKANAN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x17494F00)
#define CDCHFEKANAN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x174949A0)
#define CDCHFEKANAN__CTOR_OFFSET UNITYSDK_OFFSET(0x17494DC0)

inline static constexpr unsigned int CDCHFEKANAN_TypeDefinitionIndex = 72952;

class CDCHFEKANAN : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::Foundation::ViewObject::ViewObjectHandle>*>* HLBCBNHFNAI; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* BIAOCCACFHK; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHFEKANAN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHFEKANAN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + CDCHFEKANAN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CDCHFEKANAN_BNAEBGCGAEL_OFFSET))(this);
	}
};
