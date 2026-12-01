#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define OMJDPDEOGCE_ABHPFJLJFCD_CNFELIGACMD_OFFSET UNITYSDK_OFFSET(0x15044930)
#define OMJDPDEOGCE_ABHPFJLJFCD_FOMODALHBMK_OFFSET UNITYSDK_OFFSET(0x15044960)
#define OMJDPDEOGCE_ABHPFJLJFCD_JOELAEDKMEH_OFFSET UNITYSDK_OFFSET(0x15044940)
#define OMJDPDEOGCE_ABHPFJLJFCD_LCPJAAEONPG_OFFSET UNITYSDK_OFFSET(0x15044950)
#define OMJDPDEOGCE_ABHPFJLJFCD__CTOR_OFFSET UNITYSDK_OFFSET(0x15044920)

inline static constexpr unsigned int OMJDPDEOGCE_ABHPFJLJFCD_TypeDefinitionIndex = 40591;

class OMJDPDEOGCE_ABHPFJLJFCD : public ::System::Object
{
public:
	::System::Boolean GDNNCNNHOIB; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ABHPFJLJFCD__CTOR_OFFSET))(this);
	}

	::System::Void CNFELIGACMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ABHPFJLJFCD_CNFELIGACMD_OFFSET))(this);
	}

	::System::Void JOELAEDKMEH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ABHPFJLJFCD_JOELAEDKMEH_OFFSET))(this);
	}

	::System::Boolean LCPJAAEONPG()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ABHPFJLJFCD_LCPJAAEONPG_OFFSET))(this);
	}

	::System::Boolean FOMODALHBMK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + OMJDPDEOGCE_ABHPFJLJFCD_FOMODALHBMK_OFFSET))(this);
	}
};
