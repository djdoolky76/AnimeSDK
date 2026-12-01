#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BMAFICNELGC.h"

class BNHBLNELCBG;

#define HECDJHIPNNJ_HCGCBLDJPMA_OFFSET UNITYSDK_OFFSET(0x173D5280)
#define HECDJHIPNNJ_MBFGJJFHAAP_OFFSET UNITYSDK_OFFSET(0x173D5270)
#define HECDJHIPNNJ_OGMOOEDOFEP_OFFSET UNITYSDK_OFFSET(0x173D5210)
#define HECDJHIPNNJ_OGPBCDDGLEI_OFFSET UNITYSDK_OFFSET(0x173D52A0)
#define HECDJHIPNNJ_PKEBPCDIAGL_OFFSET UNITYSDK_OFFSET(0x173D5290)
#define HECDJHIPNNJ__CTOR_OFFSET UNITYSDK_OFFSET(0x173D50A0)

inline static constexpr unsigned int HECDJHIPNNJ_TypeDefinitionIndex = 93471;

class HECDJHIPNNJ : public ::BMAFICNELGC
{
public:
	::BNHBLNELCBG* _CPCDIGGKPFH_k__BackingField; // 0x28
	::System::UInt32 _HBNNENJFMDP_k__BackingField; // 0x30

	::System::Void _ctor(::System::Double HPILIAKKAAI, ::System::Double PBHIBPLEDBO)
	{
		return ((::System::Void(*)(::PVOID, ::System::Double, ::System::Double))((::PBYTE)hIl2Cpp + HECDJHIPNNJ__CTOR_OFFSET))(this, HPILIAKKAAI, PBHIBPLEDBO);
	}

	::System::Double OGMOOEDOFEP()
	{
		return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + HECDJHIPNNJ_OGMOOEDOFEP_OFFSET))(this);
	}

	::System::Void MBFGJJFHAAP(::System::UInt32 HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HECDJHIPNNJ_MBFGJJFHAAP_OFFSET))(this, HNKPIJBBEMN);
	}

	::BNHBLNELCBG* HCGCBLDJPMA()
	{
		return ((::BNHBLNELCBG*(*)(::PVOID))((::PBYTE)hIl2Cpp + HECDJHIPNNJ_HCGCBLDJPMA_OFFSET))(this);
	}

	::System::UInt32 PKEBPCDIAGL()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HECDJHIPNNJ_PKEBPCDIAGL_OFFSET))(this);
	}

	::System::Void OGPBCDDGLEI(::BNHBLNELCBG* HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::BNHBLNELCBG*))((::PBYTE)hIl2Cpp + HECDJHIPNNJ_OGPBCDDGLEI_OFFSET))(this, HNKPIJBBEMN);
	}
};
