#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class PALBHFKANAL_1;

#define EODKLNMMJHG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x154DAE00)
#define EODKLNMMJHG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x154DB990)
#define EODKLNMMJHG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x154DB0C0)
#define EODKLNMMJHG__CTOR_OFFSET UNITYSDK_OFFSET(0x154DB790)

inline static constexpr unsigned int EODKLNMMJHG_TypeDefinitionIndex = 49091;

class EODKLNMMJHG : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Collections::Generic::List_1<::System::String*>*>* BALHIFNDPON; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* NPCNGEMAMPN; // 0x30
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* OILHHDEOEPD; // 0x40
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKLNMMJHG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKLNMMJHG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + EODKLNMMJHG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EODKLNMMJHG_BNAEBGCGAEL_OFFSET))(this);
	}
};
