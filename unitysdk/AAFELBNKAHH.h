#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCENBJOJGPO.h"
#include "unitysdk/LCDMIAIDPHC.h"
#include "unitysdk/NNOEKNOENGH.h"

class DALLPECOLND;

#define AAFELBNKAHH_CLCEIFNECJO_OFFSET UNITYSDK_OFFSET(0x20318D20)
#define AAFELBNKAHH_OCDDABFBMJA_OFFSET UNITYSDK_OFFSET(0x203191D0)
#define AAFELBNKAHH__CTOR_OFFSET UNITYSDK_OFFSET(0x20318C40)

inline static constexpr unsigned int AAFELBNKAHH_TypeDefinitionIndex = 98589;

class AAFELBNKAHH : public ::CCENBJOJGPO
{
public:
	// static const ::System::Single GJDMGPBFBMA; // 0x0
	::LCDMIAIDPHC HOGBGHHADNN; // 0x30
	::System::Single HCCJHAKIOEI; // 0x34
	::NNOEKNOENGH HBEKFBODPBC; // 0x38

	::System::Void _ctor(::DALLPECOLND* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + AAFELBNKAHH__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void CLCEIFNECJO(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + AAFELBNKAHH_CLCEIFNECJO_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Boolean OCDDABFBMJA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + AAFELBNKAHH_OCDDABFBMJA_OFFSET))(this);
	}
};
