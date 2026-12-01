#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define PGMHBBBMINC_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14C92670)
#define PGMHBBBMINC_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14C932B0)
#define PGMHBBBMINC_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14C92A40)
#define PGMHBBBMINC__CTOR_OFFSET UNITYSDK_OFFSET(0x14C93000)

inline static constexpr unsigned int PGMHBBBMINC_TypeDefinitionIndex = 63635;

class PGMHBBBMINC : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Int32>* HOLLNENOLII; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::KELKHOPINGK_1<::System::String*>* DIIFFIGKHHN; // 0x28
	::KELKHOPINGK_1<::System::Single>* HDIIHHKIMEJ; // 0x30
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x38
	::KELKHOPINGK_1<::System::Boolean>* MFONLEBIBMA; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48
	::KELKHOPINGK_1<::System::Int32>* MPPPCANBFJJ; // 0x50
	::PALBHFKANAL_1<::System::String*>* FBPJKBPFEIC; // 0x58
	::PALBHFKANAL_1<::System::String*>* KDAEMPOBCKO; // 0x60

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMHBBBMINC__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMHBBBMINC_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + PGMHBBBMINC_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGMHBBBMINC_BNAEBGCGAEL_OFFSET))(this);
	}
};
