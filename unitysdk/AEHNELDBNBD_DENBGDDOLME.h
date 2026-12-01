#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PAHHPGBLGCE;

#define AEHNELDBNBD_DENBGDDOLME_AEFJENLCOJF_OFFSET UNITYSDK_OFFSET(0x144A86E0)
#define AEHNELDBNBD_DENBGDDOLME__CTOR_OFFSET UNITYSDK_OFFSET(0x144A86D0)

inline static constexpr unsigned int AEHNELDBNBD_DENBGDDOLME_TypeDefinitionIndex = 77625;

class AEHNELDBNBD_DENBGDDOLME : public ::System::Object
{
public:
	::System::Int32 PCPLKGCCHKJ; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AEHNELDBNBD_DENBGDDOLME__CTOR_OFFSET))(this);
	}

	::System::Boolean AEFJENLCOJF(::PAHHPGBLGCE* MFHIEHEPABP)
	{
		return ((::System::Boolean(*)(::PVOID, ::PAHHPGBLGCE*))((::PBYTE)hIl2Cpp + AEHNELDBNBD_DENBGDDOLME_AEFJENLCOJF_OFFSET))(this, MFHIEHEPABP);
	}
};
