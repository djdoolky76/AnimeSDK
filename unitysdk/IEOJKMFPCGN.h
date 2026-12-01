#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/EFMNFHEMMBN.h"

namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define IEOJKMFPCGN_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19D06760)
#define IEOJKMFPCGN_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19D06C20)
#define IEOJKMFPCGN_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x19D067F0)
#define IEOJKMFPCGN__CTOR_OFFSET UNITYSDK_OFFSET(0x19D06B80)

inline static constexpr unsigned int IEOJKMFPCGN_TypeDefinitionIndex = 91906;

class IEOJKMFPCGN : public ::IKCFHPCIPMH
{
public:
	::PALBHFKANAL_1<::System::String*>* HENDCAJMFHH; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOJKMFPCGN__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOJKMFPCGN_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + IEOJKMFPCGN_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IEOJKMFPCGN_BNAEBGCGAEL_OFFSET))(this);
	}
};
