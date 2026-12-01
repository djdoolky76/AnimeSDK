#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCJHDNOICAC;
class JCDKDPFBJEG;

#define CCJHDNOICAC_EBKDKCIALIA_EBBFOAOBGMD_OFFSET UNITYSDK_OFFSET(0x18F4D4C0)
#define CCJHDNOICAC_EBKDKCIALIA_EHEHPMPAKDC_OFFSET UNITYSDK_OFFSET(0x18F4D370)
#define CCJHDNOICAC_EBKDKCIALIA_GLDLJKGOGLB_OFFSET UNITYSDK_OFFSET(0x18F4D4D0)
#define CCJHDNOICAC_EBKDKCIALIA__CTOR_OFFSET UNITYSDK_OFFSET(0x18F4D360)

inline static constexpr unsigned int CCJHDNOICAC_EBKDKCIALIA_TypeDefinitionIndex = 65995;

class CCJHDNOICAC_EBKDKCIALIA : public ::System::Object
{
public:
	::CCJHDNOICAC* FNBOEMNMCMG; // 0x10
	::JCDKDPFBJEG* NPLLCBLFGMK; // 0x18
	::System::Boolean OFIPGMPALMH; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_EBKDKCIALIA__CTOR_OFFSET))(this);
	}

	::System::Boolean EHEHPMPAKDC()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_EBKDKCIALIA_EHEHPMPAKDC_OFFSET))(this);
	}

	::System::Void EBBFOAOBGMD()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_EBKDKCIALIA_EBBFOAOBGMD_OFFSET))(this);
	}

	::System::Boolean GLDLJKGOGLB()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + CCJHDNOICAC_EBKDKCIALIA_GLDLJKGOGLB_OFFSET))(this);
	}
};
