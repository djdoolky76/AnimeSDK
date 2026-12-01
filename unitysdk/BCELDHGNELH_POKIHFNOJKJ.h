#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;
class BCELDHGNELH_KKCNCELNBEP;

#define BCELDHGNELH_POKIHFNOJKJ_AGEBMDIJAPH_OFFSET UNITYSDK_OFFSET(0x151A9050)
#define BCELDHGNELH_POKIHFNOJKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x151A9040)

inline static constexpr unsigned int BCELDHGNELH_POKIHFNOJKJ_TypeDefinitionIndex = 45570;

class BCELDHGNELH_POKIHFNOJKJ : public ::System::Object
{
public:
	::BCELDHGNELH_KKCNCELNBEP* PHHDCIKMJBO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_POKIHFNOJKJ__CTOR_OFFSET))(this);
	}

	::System::Boolean AGEBMDIJAPH(::AFMDIDNNNFJ* JIMGALLGGCG)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + BCELDHGNELH_POKIHFNOJKJ_AGEBMDIJAPH_OFFSET))(this, JIMGALLGGCG);
	}
};
