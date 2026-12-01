#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NIJGENKLBGI.h"

#define EGIHDJFMCIA_KMDNDBBJOIN_OFFSET UNITYSDK_OFFSET(0x1AC76C30)
#define EGIHDJFMCIA__CTOR_OFFSET UNITYSDK_OFFSET(0x1AC76BF0)

inline static constexpr unsigned int EGIHDJFMCIA_TypeDefinitionIndex = 67385;

class EGIHDJFMCIA : public ::NIJGENKLBGI
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHDJFMCIA__CTOR_OFFSET))(this);
	}

	::System::Boolean KMDNDBBJOIN()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EGIHDJFMCIA_KMDNDBBJOIN_OFFSET))(this);
	}
};
