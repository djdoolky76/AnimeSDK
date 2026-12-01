#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
namespace System { class Action; }

#define CMFKOOJHCOO_JCEGGPHAHMG_IHLMDFMLAPE_OFFSET UNITYSDK_OFFSET(0x15E96800)
#define CMFKOOJHCOO_JCEGGPHAHMG__CTOR_OFFSET UNITYSDK_OFFSET(0x15E967F0)

inline static constexpr unsigned int CMFKOOJHCOO_JCEGGPHAHMG_TypeDefinitionIndex = 89306;

class CMFKOOJHCOO_JCEGGPHAHMG : public ::System::Object
{
public:
	::System::Action* BCDJPADJCKL; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JCEGGPHAHMG__CTOR_OFFSET))(this);
	}

	::System::Void IHLMDFMLAPE(::CAJPOMFEFDH* OOFOCBNMLHG)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + CMFKOOJHCOO_JCEGGPHAHMG_IHLMDFMLAPE_OFFSET))(this, OOFOCBNMLHG);
	}
};
