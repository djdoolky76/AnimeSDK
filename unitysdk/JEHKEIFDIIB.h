#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DAHOCPMOJED;
class DBDANAEFEKO;

#define JEHKEIFDIIB_DNDPCLKNEFM_OFFSET UNITYSDK_OFFSET(0x14708500)
#define JEHKEIFDIIB_EFPIKIFMHNO_OFFSET UNITYSDK_OFFSET(0x14708470)
#define JEHKEIFDIIB__CTOR_OFFSET UNITYSDK_OFFSET(0x14708460)

inline static constexpr unsigned int JEHKEIFDIIB_TypeDefinitionIndex = 95328;

class JEHKEIFDIIB : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEHKEIFDIIB__CTOR_OFFSET))(this);
	}

	static ::DAHOCPMOJED* EFPIKIFMHNO(::System::UInt32 NPEBDKCKMOI)
	{
		return ((::DAHOCPMOJED*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + JEHKEIFDIIB_EFPIKIFMHNO_OFFSET))(NPEBDKCKMOI);
	}

	static ::DAHOCPMOJED* DNDPCLKNEFM(::DBDANAEFEKO* KCPBMLIOMJH)
	{
		return ((::DAHOCPMOJED*(*)(::DBDANAEFEKO*))((::PBYTE)hIl2Cpp + JEHKEIFDIIB_DNDPCLKNEFM_OFFSET))(KCPBMLIOMJH);
	}
};
