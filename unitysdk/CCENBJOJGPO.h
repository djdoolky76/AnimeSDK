#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DALLPECOLND;
class EAMPOMGKFOD;

#define CCENBJOJGPO_DFHFEHMMBMI_OFFSET UNITYSDK_OFFSET(0x200B3970)
#define CCENBJOJGPO_LNDDLDGJGNG_OFFSET UNITYSDK_OFFSET(0x200B3810)
#define CCENBJOJGPO_LNGEAACMLEP_OFFSET UNITYSDK_OFFSET(0x200B38F0)
#define CCENBJOJGPO_OGANANIMKGN_OFFSET UNITYSDK_OFFSET(0x200B3960)
#define CCENBJOJGPO__CTOR_OFFSET UNITYSDK_OFFSET(0x200B37D0)

inline static constexpr unsigned int CCENBJOJGPO_TypeDefinitionIndex = 98760;

class CCENBJOJGPO : public ::System::Object
{
public:
	::EAMPOMGKFOD* BPCOEFHKJDL; // 0x10
	::DALLPECOLND* FBKKIOKCICB; // 0x18
	::System::Boolean EPIALGEHPDM; // 0x20
	::System::Boolean _NACGGEMIHOJ_k__BackingField; // 0x21
	::System::Byte _padding0[0x6];
	::System::UInt64 DJODKPDPIJH; // 0x28

	::System::Void _ctor(::DALLPECOLND* NGEPPFCAKFF)
	{
		return ((::System::Void(*)(::PVOID, ::DALLPECOLND*))((::PBYTE)hIl2Cpp + CCENBJOJGPO__CTOR_OFFSET))(this, NGEPPFCAKFF);
	}

	::System::Void LNGEAACMLEP(::System::Single JIFKLPMPILA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + CCENBJOJGPO_LNGEAACMLEP_OFFSET))(this, JIFKLPMPILA);
	}

	::System::Void OGANANIMKGN(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + CCENBJOJGPO_OGANANIMKGN_OFFSET))(this, HNKPIJBBEMN);
	}

	::EAMPOMGKFOD* LNDDLDGJGNG()
	{
		return ((::EAMPOMGKFOD*(*)(::PVOID))((::PBYTE)hIl2Cpp + CCENBJOJGPO_LNDDLDGJGNG_OFFSET))(this);
	}

	::System::Boolean DFHFEHMMBMI()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCENBJOJGPO_DFHFEHMMBMI_OFFSET))(this);
	}
};
