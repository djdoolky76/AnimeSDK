#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BDOOHAEFIKA;

#define BDOOHAEFIKA_HMEMEHIABDI_IFCKOBMFFAP_OFFSET UNITYSDK_OFFSET(0x16A50390)
#define BDOOHAEFIKA_HMEMEHIABDI__CTOR_OFFSET UNITYSDK_OFFSET(0x16A50380)

inline static constexpr unsigned int BDOOHAEFIKA_HMEMEHIABDI_TypeDefinitionIndex = 80535;

class BDOOHAEFIKA_HMEMEHIABDI : public ::System::Object
{
public:
	::BDOOHAEFIKA* FNBOEMNMCMG; // 0x10
	::System::Int32 IDCAEKPLJGD; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_HMEMEHIABDI__CTOR_OFFSET))(this);
	}

	::System::Void IFCKOBMFFAP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BDOOHAEFIKA_HMEMEHIABDI_IFCKOBMFFAP_OFFSET))(this);
	}
};
