#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CFPNABEJPKF.h"
#include "unitysdk/MoleMole/HollowChessboard/HollowChessboardUID.h"
#include "unitysdk/ODFFDOHHGAJ.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define FDANBIBJHKE_BGNLOPIMIJJ_OFFSET UNITYSDK_OFFSET(0x15720680)
#define FDANBIBJHKE_CLIOCKHBLAB_OFFSET UNITYSDK_OFFSET(0x15720620)
#define FDANBIBJHKE_EJACHFGHBPM_OFFSET UNITYSDK_OFFSET(0x15720670)
#define FDANBIBJHKE_IPIHEMFJFOF_OFFSET UNITYSDK_OFFSET(0x15720690)
#define FDANBIBJHKE_KFMAEAKCCMM_OFFSET UNITYSDK_OFFSET(0x157206A0)
#define FDANBIBJHKE_LGHJFIJJGLM_OFFSET UNITYSDK_OFFSET(0x157205D0)
#define FDANBIBJHKE_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x15720590)
#define FDANBIBJHKE__CTOR_OFFSET UNITYSDK_OFFSET(0x15720610)

inline static constexpr unsigned int FDANBIBJHKE_TypeDefinitionIndex = 90790;

class FDANBIBJHKE : public ::System::Object
{
public:
	::System::Action* GFCOCPLPEOF; // 0x10
	::MoleMole::HollowChessboard::HollowChessboardUID PJLKNAKFLBN; // 0x18
	::ODFFDOHHGAJ _DFCAJGDLLHK_k__BackingField; // 0x20
	::System::Boolean OPJOKNICMPG; // 0x24
	::System::Boolean HHNGCFODIME; // 0x25
	::System::Byte _padding0[0x2];
	::CFPNABEJPKF JANBBCIOAGO; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE__CTOR_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE_LNNGJAIFIPB_OFFSET))(this);
	}

	::System::Void LGHJFIJJGLM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE_LGHJFIJJGLM_OFFSET))(this);
	}

	::System::Void CLIOCKHBLAB(::System::Boolean ONFHHJELJBN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + FDANBIBJHKE_CLIOCKHBLAB_OFFSET))(this, ONFHHJELJBN);
	}

	::System::Void EJACHFGHBPM(::ODFFDOHHGAJ HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ODFFDOHHGAJ))((::PBYTE)hIl2Cpp + FDANBIBJHKE_EJACHFGHBPM_OFFSET))(this, HNKPIJBBEMN);
	}

	::ODFFDOHHGAJ BGNLOPIMIJJ()
	{
		return ((::ODFFDOHHGAJ(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE_BGNLOPIMIJJ_OFFSET))(this);
	}

	::System::Boolean IPIHEMFJFOF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE_IPIHEMFJFOF_OFFSET))(this);
	}

	::System::Void KFMAEAKCCMM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FDANBIBJHKE_KFMAEAKCCMM_OFFSET))(this);
	}
};
