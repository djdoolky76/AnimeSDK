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

#define PCEFGAANOBF_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x165E78F0)
#define PCEFGAANOBF_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x165E8070)
#define PCEFGAANOBF_LDKIFKHPLBE_OFFSET UNITYSDK_OFFSET(0x165E7BC0)
#define PCEFGAANOBF_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x165E7B50)
#define PCEFGAANOBF__CTOR_OFFSET UNITYSDK_OFFSET(0x165E7EB0)

inline static constexpr unsigned int PCEFGAANOBF_TypeDefinitionIndex = 64073;

class PCEFGAANOBF : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* HOEEBNMLGKO; // 0x18
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x20
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x38
	::PALBHFKANAL_1<::System::Single>* DCLGDBGANBN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEFGAANOBF__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEFGAANOBF_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PCEFGAANOBF_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Boolean LDKIFKHPLBE(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Boolean(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PCEFGAANOBF_LDKIFKHPLBE_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PCEFGAANOBF_BNAEBGCGAEL_OFFSET))(this);
	}
};
