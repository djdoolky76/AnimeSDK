#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPDLCLCGP.h"
#include "unitysdk/HALPIHNAFHL.h"

#define LPJOKJEEMLD_AJNFLMAMAEE_OFFSET UNITYSDK_OFFSET(0x20F63130)
#define LPJOKJEEMLD_DGNOKOMMKCL_OFFSET UNITYSDK_OFFSET(0x20F635B0)
#define LPJOKJEEMLD_HKIKLFDNKKJ_OFFSET UNITYSDK_OFFSET(0x20F63000)
#define LPJOKJEEMLD__CTOR_OFFSET UNITYSDK_OFFSET(0x20F635A0)

inline static constexpr unsigned int LPJOKJEEMLD_TypeDefinitionIndex = 29628;

class LPJOKJEEMLD : public ::AGJPDLCLCGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJOKJEEMLD__CTOR_OFFSET))(this);
	}

	::System::Boolean HKIKLFDNKKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + LPJOKJEEMLD_HKIKLFDNKKJ_OFFSET))(this);
	}

	::System::Boolean AJNFLMAMAEE(::HALPIHNAFHL& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + LPJOKJEEMLD_AJNFLMAMAEE_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean DGNOKOMMKCL(::HALPIHNAFHL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + LPJOKJEEMLD_DGNOKOMMKCL_OFFSET))(this, JHCNJMPAMGC);
	}
};
