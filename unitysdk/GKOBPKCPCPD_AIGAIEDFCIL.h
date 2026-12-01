#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GKOBPKCPCPD;
class LLMPOHKOEKL;

#define GKOBPKCPCPD_AIGAIEDFCIL_INNKFKDOEED_OFFSET UNITYSDK_OFFSET(0x20326F60)
#define GKOBPKCPCPD_AIGAIEDFCIL__CTOR_OFFSET UNITYSDK_OFFSET(0x20326F50)

inline static constexpr unsigned int GKOBPKCPCPD_AIGAIEDFCIL_TypeDefinitionIndex = 98453;

class GKOBPKCPCPD_AIGAIEDFCIL : public ::System::Object
{
public:
	::GKOBPKCPCPD* FNBOEMNMCMG; // 0x10
	::System::Single JIFKLPMPILA; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKOBPKCPCPD_AIGAIEDFCIL__CTOR_OFFSET))(this);
	}

	::System::Void INNKFKDOEED(::LLMPOHKOEKL* NBCHJPANAGP)
	{
		return ((::System::Void(*)(::PVOID, ::LLMPOHKOEKL*))((::PBYTE)hIl2Cpp + GKOBPKCPCPD_AIGAIEDFCIL_INNKFKDOEED_OFFSET))(this, NBCHJPANAGP);
	}
};
