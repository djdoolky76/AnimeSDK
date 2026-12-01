#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;
class IIJKOHNAOPH;

#define IIJKOHNAOPH_DHFDEEAFEJL_DCIBBEMAHOD_OFFSET UNITYSDK_OFFSET(0x166D1C40)
#define IIJKOHNAOPH_DHFDEEAFEJL__CTOR_OFFSET UNITYSDK_OFFSET(0x166D1C30)

inline static constexpr unsigned int IIJKOHNAOPH_DHFDEEAFEJL_TypeDefinitionIndex = 92587;

class IIJKOHNAOPH_DHFDEEAFEJL : public ::System::Object
{
public:
	::IIJKOHNAOPH* FNBOEMNMCMG; // 0x10
	::System::Single LHPBAGCFALE; // 0x18
	::System::Single JIFKLPMPILA; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_DHFDEEAFEJL__CTOR_OFFSET))(this);
	}

	::System::Boolean DCIBBEMAHOD(::EPMAEMHNBDJ* KJHCACIPENN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + IIJKOHNAOPH_DHFDEEAFEJL_DCIBBEMAHOD_OFFSET))(this, KJHCACIPENN);
	}
};
