#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
template <typename T> class PALBHFKANAL_1;

#define AIGHOGCDGFL_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x14B1F3E0)
#define AIGHOGCDGFL_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x14B1FA70)
#define AIGHOGCDGFL_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x14B1F640)
#define AIGHOGCDGFL__CTOR_OFFSET UNITYSDK_OFFSET(0x14B1F8B0)

inline static constexpr unsigned int AIGHOGCDGFL_TypeDefinitionIndex = 45049;

class AIGHOGCDGFL : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::System::Boolean>* EJLNKODOMOF; // 0x18
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x20
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x28
	::PALBHFKANAL_1<::System::Boolean>* GJPHLMBGEGI; // 0x30
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x38
	::PALBHFKANAL_1<::System::Boolean>* JHANOCIFHPN; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGHOGCDGFL__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGHOGCDGFL_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + AIGHOGCDGFL_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AIGHOGCDGFL_BNAEBGCGAEL_OFFSET))(this);
	}
};
