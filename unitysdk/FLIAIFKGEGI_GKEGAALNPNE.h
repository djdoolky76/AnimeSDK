#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DJMINFDNNIG_ICMDFDHOKML.h"
#include "unitysdk/System/Object.h"

class EPMAEMHNBDJ;

#define FLIAIFKGEGI_GKEGAALNPNE_DHBNCNNFFOM_OFFSET UNITYSDK_OFFSET(0x15745920)
#define FLIAIFKGEGI_GKEGAALNPNE__CTOR_OFFSET UNITYSDK_OFFSET(0x15745910)

inline static constexpr unsigned int FLIAIFKGEGI_GKEGAALNPNE_TypeDefinitionIndex = 89685;

class FLIAIFKGEGI_GKEGAALNPNE : public ::System::Object
{
public:
	::DJMINFDNNIG_ICMDFDHOKML IDFJFMBPOJG; // 0x10
	::System::Byte _padding0[0x4];
	::System::Boolean HNKPIJBBEMN; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_GKEGAALNPNE__CTOR_OFFSET))(this);
	}

	::System::Boolean DHBNCNNFFOM(::EPMAEMHNBDJ* LIAKPCCGNHN)
	{
		return ((::System::Boolean(*)(::PVOID, ::EPMAEMHNBDJ*))((::PBYTE)hIl2Cpp + FLIAIFKGEGI_GKEGAALNPNE_DHBNCNNFFOM_OFFSET))(this, LIAKPCCGNHN);
	}
};
