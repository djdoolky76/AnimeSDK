#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JAIDAAPFAGC.h"
#include "unitysdk/MoleMole/EntityHandle.h"
#include "unitysdk/EFMNFHEMMBN.h"

class CBLMHFEDBMB;
class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define HGGBKOHJGOP_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x13037730)
#define HGGBKOHJGOP_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x13037E10)
#define HGGBKOHJGOP_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x130378E0)
#define HGGBKOHJGOP__CTOR_OFFSET UNITYSDK_OFFSET(0x13037CD0)

inline static constexpr unsigned int HGGBKOHJGOP_TypeDefinitionIndex = 83671;

class HGGBKOHJGOP : public ::JAIDAAPFAGC
{
public:
	::PALBHFKANAL_1<::MoleMole::EntityHandle>* OLMKFIMMCAG; // 0x18
	::KLEAOGNADDK* MCGMLAJPFHM; // 0x20
	::CBLMHFEDBMB* DLCLJAJABHE; // 0x28
	::PALBHFKANAL_1<::System::String*>* OGJGLJCGOCA; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGBKOHJGOP__CTOR_OFFSET))(this);
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGBKOHJGOP_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + HGGBKOHJGOP_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HGGBKOHJGOP_BNAEBGCGAEL_OFFSET))(this);
	}
};
