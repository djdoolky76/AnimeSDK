#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLCDEONNODC_ECAAMKPBLGN;

#define KLCDEONNODC_PBPGAFPOBGF_AHDLKGOBKLC_OFFSET UNITYSDK_OFFSET(0x135C1510)
#define KLCDEONNODC_PBPGAFPOBGF__CTOR_OFFSET UNITYSDK_OFFSET(0x135C1500)

inline static constexpr unsigned int KLCDEONNODC_PBPGAFPOBGF_TypeDefinitionIndex = 86304;

class KLCDEONNODC_PBPGAFPOBGF : public ::System::Object
{
public:
	::KLCDEONNODC_ECAAMKPBLGN* FKJKLFMLNDC; // 0x10
	::System::Int32 FABNLFGFIMP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_PBPGAFPOBGF__CTOR_OFFSET))(this);
	}

	::System::Void AHDLKGOBKLC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLCDEONNODC_PBPGAFPOBGF_AHDLKGOBKLC_OFFSET))(this);
	}
};
