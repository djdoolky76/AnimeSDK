#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class IACDMKFJNCH;
namespace System { class Action; }

#define IACDMKFJNCH_IFOBJEOGHIH_DHCIDPHDHAH_OFFSET UNITYSDK_OFFSET(0x18DDC230)
#define IACDMKFJNCH_IFOBJEOGHIH__CTOR_OFFSET UNITYSDK_OFFSET(0x18DDC220)

inline static constexpr unsigned int IACDMKFJNCH_IFOBJEOGHIH_TypeDefinitionIndex = 53028;

class IACDMKFJNCH_IFOBJEOGHIH : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action* LACNGPIHBON; // 0x18
	::System::Boolean FJOMAOJCCAO; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_IFOBJEOGHIH__CTOR_OFFSET))(this);
	}

	::System::Void DHCIDPHDHAH()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_IFOBJEOGHIH_DHCIDPHDHAH_OFFSET))(this);
	}
};
