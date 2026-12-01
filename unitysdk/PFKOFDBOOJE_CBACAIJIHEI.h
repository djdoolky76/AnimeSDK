#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class Action; }

#define PFKOFDBOOJE_CBACAIJIHEI_ILCGDOLKILL_OFFSET UNITYSDK_OFFSET(0x18773450)
#define PFKOFDBOOJE_CBACAIJIHEI_MIGGKCKPLPP_OFFSET UNITYSDK_OFFSET(0x187733E0)
#define PFKOFDBOOJE_CBACAIJIHEI_PEBCOJNGAFB_OFFSET UNITYSDK_OFFSET(0x18773460)
#define PFKOFDBOOJE_CBACAIJIHEI__CTOR_OFFSET UNITYSDK_OFFSET(0x187733D0)

inline static constexpr unsigned int PFKOFDBOOJE_CBACAIJIHEI_TypeDefinitionIndex = 69486;

class PFKOFDBOOJE_CBACAIJIHEI : public ::System::Object
{
public:
	::System::Boolean _DEIICBLECBG_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_CBACAIJIHEI__CTOR_OFFSET))(this);
	}

	::System::Void MIGGKCKPLPP(::System::Boolean HMHGDJJCJCA, ::System::Action* HJKBAJNKEDO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean, ::System::Action*))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_CBACAIJIHEI_MIGGKCKPLPP_OFFSET))(this, HMHGDJJCJCA, HJKBAJNKEDO);
	}

	::System::Void ILCGDOLKILL(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_CBACAIJIHEI_ILCGDOLKILL_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean PEBCOJNGAFB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PFKOFDBOOJE_CBACAIJIHEI_PEBCOJNGAFB_OFFSET))(this);
	}
};
