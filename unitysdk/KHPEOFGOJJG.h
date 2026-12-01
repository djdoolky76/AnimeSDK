#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define KHPEOFGOJJG_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10BAD2F0)
#define KHPEOFGOJJG_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10BAD7A0)
#define KHPEOFGOJJG_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10BAD440)
#define KHPEOFGOJJG__CTOR_OFFSET UNITYSDK_OFFSET(0x10BAD670)

inline static constexpr unsigned int KHPEOFGOJJG_TypeDefinitionIndex = 74659;

class KHPEOFGOJJG : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* HGJDMLLJEBP; // 0x28
	::PALBHFKANAL_1<::System::Int32>* DNDJIHFGKAI; // 0x30
	::KELKHOPINGK_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPEOFGOJJG__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPEOFGOJJG_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + KHPEOFGOJJG_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHPEOFGOJJG_BNAEBGCGAEL_OFFSET))(this);
	}
};
