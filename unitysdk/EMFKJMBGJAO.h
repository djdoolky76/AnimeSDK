#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ADPCOLIIIGI;

#define EMFKJMBGJAO_HDENMDDAINP_OFFSET UNITYSDK_OFFSET(0x17197300)
#define EMFKJMBGJAO_JPOFINALLDF_OFFSET UNITYSDK_OFFSET(0x17197330)
#define EMFKJMBGJAO_NOCNIMNHKKM_OFFSET UNITYSDK_OFFSET(0x17197310)
#define EMFKJMBGJAO_PIDEJHCBCEN_OFFSET UNITYSDK_OFFSET(0x17197320)
#define EMFKJMBGJAO__CTOR_OFFSET UNITYSDK_OFFSET(0x171972F0)

inline static constexpr unsigned int EMFKJMBGJAO_TypeDefinitionIndex = 42391;

class EMFKJMBGJAO : public ::System::Object
{
public:
	::ADPCOLIIIGI* _GOAPMPPDMAF_k__BackingField; // 0x10
	::System::Boolean _FEMIOGHAFGN_k__BackingField; // 0x18

	::System::Void _ctor(::ADPCOLIIIGI* JLPEJOBCDOD, ::System::Boolean PGHOEFNFIDB)
	{
		return ((::System::Void(*)(::PVOID, ::ADPCOLIIIGI*, ::System::Boolean))((::PBYTE)hIl2Cpp + EMFKJMBGJAO__CTOR_OFFSET))(this, JLPEJOBCDOD, PGHOEFNFIDB);
	}

	::System::Boolean HDENMDDAINP()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFKJMBGJAO_HDENMDDAINP_OFFSET))(this);
	}

	::System::Void NOCNIMNHKKM(::ADPCOLIIIGI* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::ADPCOLIIIGI*))((::PBYTE)hIl2Cpp + EMFKJMBGJAO_NOCNIMNHKKM_OFFSET))(this, HNKPIJBBEMN);
	}

	::ADPCOLIIIGI* PIDEJHCBCEN()
	{
		return ((::ADPCOLIIIGI*(*)(::PVOID))((::PBYTE)hIl2Cpp + EMFKJMBGJAO_PIDEJHCBCEN_OFFSET))(this);
	}

	::System::Void JPOFINALLDF(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EMFKJMBGJAO_JPOFINALLDF_OFFSET))(this, HNKPIJBBEMN);
	}
};
