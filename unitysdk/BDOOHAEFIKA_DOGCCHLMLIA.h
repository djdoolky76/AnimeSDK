#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define BDOOHAEFIKA_DOGCCHLMLIA_HOKJAIPOHDK_OFFSET UNITYSDK_OFFSET(0x14000B40)
#define BDOOHAEFIKA_DOGCCHLMLIA_ICKAGHPPBJJ_OFFSET UNITYSDK_OFFSET(0x14000B50)
#define BDOOHAEFIKA_DOGCCHLMLIA__CTOR_OFFSET UNITYSDK_OFFSET(0x14000B30)

inline static constexpr unsigned int BDOOHAEFIKA_DOGCCHLMLIA_TypeDefinitionIndex = 80553;

class BDOOHAEFIKA_DOGCCHLMLIA : public ::System::Object
{
public:
	::System::Boolean AEPLHKDEGHL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_DOGCCHLMLIA__CTOR_OFFSET))(this);
	}

	::System::Void HOKJAIPOHDK()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_DOGCCHLMLIA_HOKJAIPOHDK_OFFSET))(this);
	}

	::System::Boolean ICKAGHPPBJJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_DOGCCHLMLIA_ICKAGHPPBJJ_OFFSET))(this);
	}
};
