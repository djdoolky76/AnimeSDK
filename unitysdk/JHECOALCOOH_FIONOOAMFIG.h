#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JHECOALCOOH;
class JOOBPEFKFEF;

#define JHECOALCOOH_FIONOOAMFIG_FPBHCINAAEN_OFFSET UNITYSDK_OFFSET(0x1C91B8F0)
#define JHECOALCOOH_FIONOOAMFIG_JIGIGEJPLMB_OFFSET UNITYSDK_OFFSET(0x1C91B860)
#define JHECOALCOOH_FIONOOAMFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x1C91B850)

inline static constexpr unsigned int JHECOALCOOH_FIONOOAMFIG_TypeDefinitionIndex = 59229;

class JHECOALCOOH_FIONOOAMFIG : public ::System::Object
{
public:
	::JOOBPEFKFEF* PMMLDHNKKOD; // 0x10
	::JHECOALCOOH* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_FIONOOAMFIG__CTOR_OFFSET))(this);
	}

	::System::Void JIGIGEJPLMB()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_FIONOOAMFIG_JIGIGEJPLMB_OFFSET))(this);
	}

	::System::Void FPBHCINAAEN()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JHECOALCOOH_FIONOOAMFIG_FPBHCINAAEN_OFFSET))(this);
	}
};
