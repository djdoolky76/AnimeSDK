#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNKCPAGOOCG;
class JFKGFPEBCHH;
class LBOGPHHOEIC;

#define LBOGPHHOEIC_AFNJIOKJFKP_IFNLCOBLDIE_OFFSET UNITYSDK_OFFSET(0x15975310)
#define LBOGPHHOEIC_AFNJIOKJFKP__CTOR_OFFSET UNITYSDK_OFFSET(0x15975300)

inline static constexpr unsigned int LBOGPHHOEIC_AFNJIOKJFKP_TypeDefinitionIndex = 63471;

class LBOGPHHOEIC_AFNJIOKJFKP : public ::System::Object
{
public:
	::JFKGFPEBCHH* ANAFEBODOKA; // 0x10
	::LBOGPHHOEIC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_AFNJIOKJFKP__CTOR_OFFSET))(this);
	}

	::System::Void IFNLCOBLDIE(::FNKCPAGOOCG* FEJGHKDKIIL)
	{
		return ((::System::Void(*)(::PVOID, ::FNKCPAGOOCG*))((::PBYTE)hIl2Cpp + LBOGPHHOEIC_AFNJIOKJFKP_IFNLCOBLDIE_OFFSET))(this, FEJGHKDKIIL);
	}
};
