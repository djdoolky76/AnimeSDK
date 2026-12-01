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

#define IIBKPFGDMPK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1659BF50)
#define IIBKPFGDMPK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x1659C5D0)
#define IIBKPFGDMPK_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x1659C1C0)
#define IIBKPFGDMPK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x1659C150)
#define IIBKPFGDMPK__CTOR_OFFSET UNITYSDK_OFFSET(0x1659C450)

inline static constexpr unsigned int IIBKPFGDMPK_TypeDefinitionIndex = 53156;

class IIBKPFGDMPK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBKPFGDMPK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBKPFGDMPK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IIBKPFGDMPK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIBKPFGDMPK_BNAEBGCGAEL_OFFSET))(this);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IIBKPFGDMPK_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}
};
