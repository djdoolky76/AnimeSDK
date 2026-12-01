#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BONLOOIAIFP.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/MoleMole/FairyTextUpdateType.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class GDFCMGJBKGP;
class HPJKMAGHPPF;
namespace MoleMole { class HadalScoreSubsystem; }
namespace System { class String; }

#define GDFCMGJBKGP_ODEBCLFLCFB_ACHEJLGJDDJ_OFFSET UNITYSDK_OFFSET(0x17DFE400)
#define GDFCMGJBKGP_ODEBCLFLCFB_APAJNHCDALG_OFFSET UNITYSDK_OFFSET(0x17DFE4A0)
#define GDFCMGJBKGP_ODEBCLFLCFB_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17DFE2C0)
#define GDFCMGJBKGP_ODEBCLFLCFB__CTOR_OFFSET UNITYSDK_OFFSET(0x17DFE1A0)

inline static constexpr unsigned int GDFCMGJBKGP_ODEBCLFLCFB_TypeDefinitionIndex = 59893;

class GDFCMGJBKGP_ODEBCLFLCFB : public ::System::Object
{
public:
	::EFMNFHEMMBN CKBOMHMGDEE; // 0x10
	::System::String* LDCBHMJMFEE; // 0x38
	::GDFCMGJBKGP* IFIKPNLOIMD; // 0x40
	::BONLOOIAIFP IMJNKNPDGGA; // 0x48
	::System::String* NOJFNOHDJOF; // 0x60
	::System::String* BILGKLKPAPF; // 0x68
	::System::String* JAMJMEIIJJO; // 0x70
	::System::String* NMEMCPDPNLJ; // 0x78
	::MoleMole::HadalScoreSubsystem* JCAHMLPHIEM; // 0x80
	::System::Boolean FIHDCHCFHHA; // 0x88

	::System::Void _ctor(::GDFCMGJBKGP* HJONGEBNAHE, ::EFMNFHEMMBN& JFOCNGJBBPF, ::MoleMole::HadalScoreSubsystem* PHAGCEEKFIO)
	{
		return ((::System::Void(*)(::PVOID, ::GDFCMGJBKGP*, ::EFMNFHEMMBN&, ::MoleMole::HadalScoreSubsystem*))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_ODEBCLFLCFB__CTOR_OFFSET))(this, HJONGEBNAHE, JFOCNGJBBPF, PHAGCEEKFIO);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_ODEBCLFLCFB_DISPOSE_OFFSET))(this);
	}

	::System::Void ACHEJLGJDDJ(::HPJKMAGHPPF* PDDCNMKGMCP)
	{
		return ((::System::Void(*)(::PVOID, ::HPJKMAGHPPF*))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_ODEBCLFLCFB_ACHEJLGJDDJ_OFFSET))(this, PDDCNMKGMCP);
	}

	::System::ValueTuple_2<::System::String*, ::MoleMole::FairyTextUpdateType> APAJNHCDALG()
	{
		return ((::System::ValueTuple_2<::System::String*, ::MoleMole::FairyTextUpdateType>(*)(::PVOID))((::PBYTE)hIl2Cpp + GDFCMGJBKGP_ODEBCLFLCFB_APAJNHCDALG_OFFSET))(this);
	}
};
