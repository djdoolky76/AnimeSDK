#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HECDJHIPNNJ.h"

namespace System { class Action; }

#define ELBHHFICAFO_AABFCIAOIFF_OFFSET UNITYSDK_OFFSET(0x16125450)
#define ELBHHFICAFO_CDKGGOMHFIL_OFFSET UNITYSDK_OFFSET(0x16125540)
#define ELBHHFICAFO_DBPPCJOBFKC_OFFSET UNITYSDK_OFFSET(0x161255D0)
#define ELBHHFICAFO_MHGIDGOENNI_OFFSET UNITYSDK_OFFSET(0x161254D0)
#define ELBHHFICAFO__CTOR_OFFSET UNITYSDK_OFFSET(0x16125430)

inline static constexpr unsigned int ELBHHFICAFO_TypeDefinitionIndex = 44818;

class ELBHHFICAFO : public ::HECDJHIPNNJ
{
public:
	::System::Action* IAJNCDIMEFC; // 0x38

	::System::Void _ctor(::System::Double GDKLHAKNCNO, ::System::Action* CCPOCOLBGDK)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Action*))((::PBYTE)hIl2Cpp + ELBHHFICAFO__CTOR_OFFSET))(this, GDKLHAKNCNO, CCPOCOLBGDK);
	}

	::System::Void AABFCIAOIFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBHHFICAFO_AABFCIAOIFF_OFFSET))(this);
	}

	::System::Void MHGIDGOENNI()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBHHFICAFO_MHGIDGOENNI_OFFSET))(this);
	}

	::System::Void CDKGGOMHFIL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBHHFICAFO_CDKGGOMHFIL_OFFSET))(this);
	}

	::System::Void DBPPCJOBFKC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + ELBHHFICAFO_DBPPCJOBFKC_OFFSET))(this);
	}
};
