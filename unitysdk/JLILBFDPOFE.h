#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPDLCLCGP.h"
#include "unitysdk/HALPIHNAFHL.h"

#define JLILBFDPOFE_AJNFLMAMAEE_OFFSET UNITYSDK_OFFSET(0x20ADCC30)
#define JLILBFDPOFE_DGNOKOMMKCL_OFFSET UNITYSDK_OFFSET(0x20ADCF70)
#define JLILBFDPOFE_HKIKLFDNKKJ_OFFSET UNITYSDK_OFFSET(0x20ADCA00)
#define JLILBFDPOFE__CTOR_OFFSET UNITYSDK_OFFSET(0x20ADCF60)

inline static constexpr unsigned int JLILBFDPOFE_TypeDefinitionIndex = 29890;

class JLILBFDPOFE : public ::AGJPDLCLCGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLILBFDPOFE__CTOR_OFFSET))(this);
	}

	::System::Boolean HKIKLFDNKKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JLILBFDPOFE_HKIKLFDNKKJ_OFFSET))(this);
	}

	::System::Boolean AJNFLMAMAEE(::HALPIHNAFHL& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + JLILBFDPOFE_AJNFLMAMAEE_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean DGNOKOMMKCL(::HALPIHNAFHL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + JLILBFDPOFE_DGNOKOMMKCL_OFFSET))(this, JHCNJMPAMGC);
	}
};
