#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CKAALOMNFFJ.h"
#include "unitysdk/EFMNFHEMMBN.h"
#include "unitysdk/JBDIGMDLACF.h"

#define NFBMNOCEDGK_IDCPDGMLFMK_OFFSET UNITYSDK_OFFSET(0x12076C40)
#define NFBMNOCEDGK_MDELHDNCPMH_OFFSET UNITYSDK_OFFSET(0x12076C30)
#define NFBMNOCEDGK__CTOR_OFFSET UNITYSDK_OFFSET(0x12077060)

inline static constexpr unsigned int NFBMNOCEDGK_TypeDefinitionIndex = 67280;

class NFBMNOCEDGK : public ::CKAALOMNFFJ
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMNOCEDGK__CTOR_OFFSET))(this);
	}

	::System::Boolean MDELHDNCPMH()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NFBMNOCEDGK_MDELHDNCPMH_OFFSET))(this);
	}

	::JBDIGMDLACF IDCPDGMLFMK(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::JBDIGMDLACF(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFBMNOCEDGK_IDCPDGMLFMK_OFFSET))(this, AADBGMDGJPB);
	}
};
