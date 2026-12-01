#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/DateTime.h"
#include "unitysdk/System/Object.h"

class IKFKHGFIHLP;

#define EONHPAMNALL_DGOPCKPCOFC_OFFSET UNITYSDK_OFFSET(0x12F33FC0)
#define EONHPAMNALL_GHJFGMNCNGE_OFFSET UNITYSDK_OFFSET(0x12F33FB0)
#define EONHPAMNALL_HAGAHMFIGGL_OFFSET UNITYSDK_OFFSET(0x12F33FE0)
#define EONHPAMNALL_PMGGHABMBGB_OFFSET UNITYSDK_OFFSET(0x12F33FD0)
#define EONHPAMNALL__CTOR_OFFSET UNITYSDK_OFFSET(0x12F33FA0)

inline static constexpr unsigned int EONHPAMNALL_TypeDefinitionIndex = 53070;

class EONHPAMNALL : public ::System::Object
{
public:
	::IKFKHGFIHLP* KKPJNKNPMAG; // 0x10
	::System::DateTime _IDLOGKLOOJM_k__BackingField; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EONHPAMNALL__CTOR_OFFSET))(this);
	}

	::IKFKHGFIHLP* GHJFGMNCNGE()
	{
		return ((::IKFKHGFIHLP*(*)(::PVOID))((::PBYTE)hIl2Cpp + EONHPAMNALL_GHJFGMNCNGE_OFFSET))(this);
	}

	::System::Void DGOPCKPCOFC(::System::DateTime HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::DateTime))((::PBYTE)hIl2Cpp + EONHPAMNALL_DGOPCKPCOFC_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Void PMGGHABMBGB(::IKFKHGFIHLP* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::IKFKHGFIHLP*))((::PBYTE)hIl2Cpp + EONHPAMNALL_PMGGHABMBGB_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::DateTime HAGAHMFIGGL()
	{
		return ((::System::DateTime(*)(::PVOID))((::PBYTE)hIl2Cpp + EONHPAMNALL_HAGAHMFIGGL_OFFSET))(this);
	}
};
