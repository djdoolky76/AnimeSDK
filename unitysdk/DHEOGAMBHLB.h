#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PNGGALEEBEP.h"

class JLIBOFFOHNO;

#define DHEOGAMBHLB_CLPPNGEFEJM_OFFSET UNITYSDK_OFFSET(0x19305040)
#define DHEOGAMBHLB_GCIKCBLGANE_OFFSET UNITYSDK_OFFSET(0x19304B30)
#define DHEOGAMBHLB__CTOR_OFFSET UNITYSDK_OFFSET(0x19304B10)

inline static constexpr unsigned int DHEOGAMBHLB_TypeDefinitionIndex = 82698;

class DHEOGAMBHLB : public ::PNGGALEEBEP
{
public:
	::System::Boolean BKGFJNFJMII; // 0x28
	::System::Byte _padding0[0x3];
	::System::Int32 BIOCAHKFBAA; // 0x2C
	::System::Int32 BIJBENGNAJI; // 0x30

	::System::Void _ctor(::JLIBOFFOHNO* EGAHKMECKAC, ::System::Boolean BKGFJNFJMII, ::System::Int32 HDACBFEFEFK, ::System::Int32 FNAFPLLBPPB)
	{
		return ((::System::Void(*)(::PVOID, ::JLIBOFFOHNO*, ::System::Boolean, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + DHEOGAMBHLB__CTOR_OFFSET))(this, EGAHKMECKAC, BKGFJNFJMII, HDACBFEFEFK, FNAFPLLBPPB);
	}

	::System::Void GCIKCBLGANE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEOGAMBHLB_GCIKCBLGANE_OFFSET))(this);
	}

	::System::Void CLPPNGEFEJM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DHEOGAMBHLB_CLPPNGEFEJM_OFFSET))(this);
	}
};
