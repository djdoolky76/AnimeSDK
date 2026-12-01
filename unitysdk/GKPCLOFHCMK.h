#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/AFAOJKEJCOF.h"

class JCLOKDEPJPI;

#define GKPCLOFHCMK_ILOOMMAICAO_OFFSET UNITYSDK_OFFSET(0x13CB0E70)
#define GKPCLOFHCMK_KNKLAOEKNED_OFFSET UNITYSDK_OFFSET(0x13CB0EB0)
#define GKPCLOFHCMK__CTOR_OFFSET UNITYSDK_OFFSET(0x13CB0F00)

inline static constexpr unsigned int GKPCLOFHCMK_TypeDefinitionIndex = 97055;

class GKPCLOFHCMK : public ::System::Object
{
public:
	::JCLOKDEPJPI* GJGPIGKJOOO; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCLOFHCMK__CTOR_OFFSET))(this);
	}

	::System::Boolean ILOOMMAICAO()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GKPCLOFHCMK_ILOOMMAICAO_OFFSET))(this);
	}

	::System::Boolean KNKLAOEKNED(::AFAOJKEJCOF IAGPLCPADFP)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFAOJKEJCOF))((::PBYTE)hIl2Cpp + GKPCLOFHCMK_KNKLAOEKNED_OFFSET))(this, IAGPLCPADFP);
	}
};
