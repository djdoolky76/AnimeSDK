#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPDLCLCGP.h"
#include "unitysdk/HALPIHNAFHL.h"

#define BOLBGMLCNOF_AJNFLMAMAEE_OFFSET UNITYSDK_OFFSET(0x20F60D80)
#define BOLBGMLCNOF_DGNOKOMMKCL_OFFSET UNITYSDK_OFFSET(0x20F61110)
#define BOLBGMLCNOF_HKIKLFDNKKJ_OFFSET UNITYSDK_OFFSET(0x20F60B10)
#define BOLBGMLCNOF__CTOR_OFFSET UNITYSDK_OFFSET(0x20F61100)

inline static constexpr unsigned int BOLBGMLCNOF_TypeDefinitionIndex = 29892;

class BOLBGMLCNOF : public ::AGJPDLCLCGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLBGMLCNOF__CTOR_OFFSET))(this);
	}

	::System::Boolean HKIKLFDNKKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BOLBGMLCNOF_HKIKLFDNKKJ_OFFSET))(this);
	}

	::System::Boolean AJNFLMAMAEE(::HALPIHNAFHL& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + BOLBGMLCNOF_AJNFLMAMAEE_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean DGNOKOMMKCL(::HALPIHNAFHL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + BOLBGMLCNOF_DGNOKOMMKCL_OFFSET))(this, JHCNJMPAMGC);
	}
};
