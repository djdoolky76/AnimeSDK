#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define NHIJNPJFJHK_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x161BE810)
#define NHIJNPJFJHK_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x161BED50)
#define NHIJNPJFJHK_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x161BE950)
#define NHIJNPJFJHK__CTOR_OFFSET UNITYSDK_OFFSET(0x161BEC30)

inline static constexpr unsigned int NHIJNPJFJHK_TypeDefinitionIndex = 78234;

class NHIJNPJFJHK : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::String*>* DEGFEPAIIAC; // 0x18
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* EDEPBGNNAMF; // 0x20
	::KELKHOPINGK_1<::System::Boolean>* KPMMMAFIKAG; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIJNPJFJHK__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIJNPJFJHK_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NHIJNPJFJHK_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NHIJNPJFJHK_BNAEBGCGAEL_OFFSET))(this);
	}
};
