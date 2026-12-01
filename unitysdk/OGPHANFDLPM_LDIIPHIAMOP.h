#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class OGPHANFDLPM;

#define OGPHANFDLPM_LDIIPHIAMOP_EHACNOIKMMN_OFFSET UNITYSDK_OFFSET(0x19573ED0)
#define OGPHANFDLPM_LDIIPHIAMOP__CTOR_OFFSET UNITYSDK_OFFSET(0x19573EC0)

inline static constexpr unsigned int OGPHANFDLPM_LDIIPHIAMOP_TypeDefinitionIndex = 76576;

class OGPHANFDLPM_LDIIPHIAMOP : public ::System::Object
{
public:
	::OGPHANFDLPM* FNBOEMNMCMG; // 0x10
	::System::Int32 NMDGLDMIFFL; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LDIIPHIAMOP__CTOR_OFFSET))(this);
	}

	::System::Void EHACNOIKMMN(::CAJPOMFEFDH* ADJAFAJECEH)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + OGPHANFDLPM_LDIIPHIAMOP_EHACNOIKMMN_OFFSET))(this, ADJAFAJECEH);
	}
};
