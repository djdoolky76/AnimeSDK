#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class AFMDIDNNNFJ;
class INOGCCMFGML;

#define BCELDHGNELH_HLCEHCCMIOC_CJGEPEGHAHA_OFFSET UNITYSDK_OFFSET(0x14B5B4D0)
#define BCELDHGNELH_HLCEHCCMIOC__CTOR_OFFSET UNITYSDK_OFFSET(0x14B58BD0)

inline static constexpr unsigned int BCELDHGNELH_HLCEHCCMIOC_TypeDefinitionIndex = 45578;

class BCELDHGNELH_HLCEHCCMIOC : public ::System::Object
{
public:
	::INOGCCMFGML* FMMJHAGJJMH; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BCELDHGNELH_HLCEHCCMIOC__CTOR_OFFSET))(this);
	}

	::System::Boolean CJGEPEGHAHA(::AFMDIDNNNFJ* JIMGALLGGCG)
	{
		return ((::System::Boolean(*)(::PVOID, ::AFMDIDNNNFJ*))((::PBYTE)hIl2Cpp + BCELDHGNELH_HLCEHCCMIOC_CJGEPEGHAHA_OFFSET))(this, JIMGALLGGCG);
	}
};
