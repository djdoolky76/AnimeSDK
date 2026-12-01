#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CJGHMAEGMHO.h"
#include "unitysdk/System/Object.h"

class DLMOFOEEENC;
class JCLOKDEPJPI;

#define NCJCGEMBMFF_AFECBANDAIL_OFFSET UNITYSDK_OFFSET(0x16AD8960)
#define NCJCGEMBMFF_HLIDEAIMFCH_OFFSET UNITYSDK_OFFSET(0x16AD8940)
#define NCJCGEMBMFF_OLCNOHFOOAE_OFFSET UNITYSDK_OFFSET(0x16AD8970)
#define NCJCGEMBMFF__CTOR_OFFSET UNITYSDK_OFFSET(0x16AD8950)

inline static constexpr unsigned int NCJCGEMBMFF_TypeDefinitionIndex = 42718;

class NCJCGEMBMFF : public ::System::Object
{
public:
	::JCLOKDEPJPI* ABDAGPHLGCL; // 0x10
	::DLMOFOEEENC* _LCCBOGLEJLA_k__BackingField; // 0x18
	::System::Int32 CFKJPNNLGKM; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJCGEMBMFF__CTOR_OFFSET))(this);
	}

	::CJGHMAEGMHO HLIDEAIMFCH()
	{
		return ((::CJGHMAEGMHO(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJCGEMBMFF_HLIDEAIMFCH_OFFSET))(this);
	}

	::System::Void AFECBANDAIL(::DLMOFOEEENC* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::DLMOFOEEENC*))((::PBYTE)hIl2Cpp + NCJCGEMBMFF_AFECBANDAIL_OFFSET))(this, HNKPIJBBEMN);
	}

	::DLMOFOEEENC* OLCNOHFOOAE()
	{
		return ((::DLMOFOEEENC*(*)(::PVOID))((::PBYTE)hIl2Cpp + NCJCGEMBMFF_OLCNOHFOOAE_OFFSET))(this);
	}
};
