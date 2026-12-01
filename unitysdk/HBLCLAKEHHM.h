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

#define HBLCLAKEHHM_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x1460FEA0)
#define HBLCLAKEHHM_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x146104D0)
#define HBLCLAKEHHM_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x146100A0)
#define HBLCLAKEHHM__CTOR_OFFSET UNITYSDK_OFFSET(0x14610300)

inline static constexpr unsigned int HBLCLAKEHHM_TypeDefinitionIndex = 48973;

class HBLCLAKEHHM : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::Foundation::ViewObject::ViewObjectHandle>* MFDMGGMAAHH; // 0x18
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x20
	::KLEAOGNADDK* OPCCJLIJIEO; // 0x28
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x30
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLCLAKEHHM__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLCLAKEHHM_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HBLCLAKEHHM_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBLCLAKEHHM_BNAEBGCGAEL_OFFSET))(this);
	}
};
