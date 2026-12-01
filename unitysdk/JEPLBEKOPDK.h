#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGJPDLCLCGP.h"
#include "unitysdk/HALPIHNAFHL.h"

#define JEPLBEKOPDK_AJNFLMAMAEE_OFFSET UNITYSDK_OFFSET(0x20E9A430)
#define JEPLBEKOPDK_DGNOKOMMKCL_OFFSET UNITYSDK_OFFSET(0x20E9A830)
#define JEPLBEKOPDK_HKIKLFDNKKJ_OFFSET UNITYSDK_OFFSET(0x20E9A320)
#define JEPLBEKOPDK__CTOR_OFFSET UNITYSDK_OFFSET(0x20E9A820)

inline static constexpr unsigned int JEPLBEKOPDK_TypeDefinitionIndex = 30013;

class JEPLBEKOPDK : public ::AGJPDLCLCGP
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPLBEKOPDK__CTOR_OFFSET))(this);
	}

	::System::Boolean HKIKLFDNKKJ()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + JEPLBEKOPDK_HKIKLFDNKKJ_OFFSET))(this);
	}

	::System::Boolean AJNFLMAMAEE(::HALPIHNAFHL& FEJGHKDKIIL)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + JEPLBEKOPDK_AJNFLMAMAEE_OFFSET))(this, FEJGHKDKIIL);
	}

	::System::Boolean DGNOKOMMKCL(::HALPIHNAFHL& JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::HALPIHNAFHL&))((::PBYTE)hIl2Cpp + JEPLBEKOPDK_DGNOKOMMKCL_OFFSET))(this, JHCNJMPAMGC);
	}
};
