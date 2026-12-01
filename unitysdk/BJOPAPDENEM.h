#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FBMFLGJEGLL;
class OBABDHHIIAB;
class PNFDAKKMOFD;

#define BJOPAPDENEM_AIMNLBHGGCE_OFFSET UNITYSDK_OFFSET(0x181A2AF0)
#define BJOPAPDENEM_BPHAKHFJMFK_OFFSET UNITYSDK_OFFSET(0x181A2B10)
#define BJOPAPDENEM_EDKEONEAPDB_OFFSET UNITYSDK_OFFSET(0x181A2B00)
#define BJOPAPDENEM_PDPFDDBOPOP_OFFSET UNITYSDK_OFFSET(0x181A2AE0)
#define BJOPAPDENEM__CTOR_OFFSET UNITYSDK_OFFSET(0x181A2A90)

inline static constexpr unsigned int BJOPAPDENEM_TypeDefinitionIndex = 55717;

class BJOPAPDENEM : public ::System::Object
{
public:
	::FBMFLGJEGLL* _KMKPNIBODHP_k__BackingField; // 0x10
	::OBABDHHIIAB* _CHINEOKLLFJ_k__BackingField; // 0x18
	::System::Boolean BBNENEKBHDC; // 0x20
	::System::Boolean _JCCIIHPFMII_k__BackingField; // 0x21

	::System::Void _ctor(::OBABDHHIIAB* HBJOMBHDEDL, ::PNFDAKKMOFD* NFJGJAKBPNE)
	{
		return ((::System::Void(*)(::PVOID, ::OBABDHHIIAB*, ::PNFDAKKMOFD*))((::PBYTE)hIl2Cpp + BJOPAPDENEM__CTOR_OFFSET))(this, HBJOMBHDEDL, NFJGJAKBPNE);
	}

	::System::Void PDPFDDBOPOP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + BJOPAPDENEM_PDPFDDBOPOP_OFFSET))(this, HNKPIJBBEMN);
	}

	::System::Boolean AIMNLBHGGCE()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOPAPDENEM_AIMNLBHGGCE_OFFSET))(this);
	}

	::FBMFLGJEGLL* EDKEONEAPDB()
	{
		return ((::FBMFLGJEGLL*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOPAPDENEM_EDKEONEAPDB_OFFSET))(this);
	}

	::OBABDHHIIAB* BPHAKHFJMFK()
	{
		return ((::OBABDHHIIAB*(*)(::PVOID))((::PBYTE)hIl2Cpp + BJOPAPDENEM_BPHAKHFJMFK_OFFSET))(this);
	}
};
