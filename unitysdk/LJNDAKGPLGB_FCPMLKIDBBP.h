#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define LJNDAKGPLGB_FCPMLKIDBBP_POJCDOLLPME_OFFSET UNITYSDK_OFFSET(0x14DC0550)
#define LJNDAKGPLGB_FCPMLKIDBBP__CTOR_OFFSET UNITYSDK_OFFSET(0x14DC0540)

inline static constexpr unsigned int LJNDAKGPLGB_FCPMLKIDBBP_TypeDefinitionIndex = 75836;

class LJNDAKGPLGB_FCPMLKIDBBP : public ::System::Object
{
public:
	::System::Action* KMECDLDDEBF; // 0x10
	::System::Single CLPLAPGIJFC; // 0x18
	::System::Boolean OMFNLIPGANP; // 0x1C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_FCPMLKIDBBP__CTOR_OFFSET))(this);
	}

	::System::Void POJCDOLLPME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LJNDAKGPLGB_FCPMLKIDBBP_POJCDOLLPME_OFFSET))(this);
	}
};
