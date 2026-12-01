#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class FFKMIKFPPOP;

#define FFKMIKFPPOP_GPLNEEEOOBE_NAGDEKGKHNL_OFFSET UNITYSDK_OFFSET(0x1986A1A0)
#define FFKMIKFPPOP_GPLNEEEOOBE__CTOR_OFFSET UNITYSDK_OFFSET(0x1986A190)

inline static constexpr unsigned int FFKMIKFPPOP_GPLNEEEOOBE_TypeDefinitionIndex = 96144;

class FFKMIKFPPOP_GPLNEEEOOBE : public ::System::Object
{
public:
	::FFKMIKFPPOP* FNBOEMNMCMG; // 0x10
	::System::Int32 NPDDNHMFBOH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_GPLNEEEOOBE__CTOR_OFFSET))(this);
	}

	::System::Void NAGDEKGKHNL(::CAJPOMFEFDH* GDNNCNNHOIB)
	{
		return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FFKMIKFPPOP_GPLNEEEOOBE_NAGDEKGKHNL_OFFSET))(this, GDNNCNNHOIB);
	}
};
