#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;

#define BCELDHGNELH_LCMMAMKAEMB_JECLFEMEOII_OFFSET UNITYSDK_OFFSET(0x1816A210)
#define BCELDHGNELH_LCMMAMKAEMB__CTOR_OFFSET UNITYSDK_OFFSET(0x1816A200)

inline static constexpr unsigned int BCELDHGNELH_LCMMAMKAEMB_TypeDefinitionIndex = 45577;

class BCELDHGNELH_LCMMAMKAEMB : public ::System::Object
{
public:
	::System::Int32 HPPMGPOPGFM; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_LCMMAMKAEMB__CTOR_OFFSET))(this);
	}

	::System::Boolean JECLFEMEOII(::AFMDIDNNNFJ* NBPDIABBFIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + BCELDHGNELH_LCMMAMKAEMB_JECLFEMEOII_OFFSET))(this, NBPDIABBFIA);
	}
};
