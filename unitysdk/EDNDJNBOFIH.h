#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectHandle.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define EDNDJNBOFIH_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x15BE82F0)
#define EDNDJNBOFIH_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x15BE8A60)
#define EDNDJNBOFIH_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x15BE85C0)
#define EDNDJNBOFIH_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15BE8550)
#define EDNDJNBOFIH__CTOR_OFFSET UNITYSDK_OFFSET(0x15BE88A0)

inline static constexpr unsigned int EDNDJNBOFIH_TypeDefinitionIndex = 93894;

class EDNDJNBOFIH : public ::JAIDAAPFAGC
{
public:
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x18
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DCLGDBGANBN; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x38
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNDJNBOFIH__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNDJNBOFIH_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDNDJNBOFIH_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EDNDJNBOFIH_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EDNDJNBOFIH_BNAEBGCGAEL_OFFSET))(this);
	}
};
