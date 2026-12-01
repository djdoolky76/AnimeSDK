#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UIHollowCardItemCollectPageController_TabType.h"
#include "unitysdk/System/Object.h"

class LALHEKLCGFF;

#define POLNPGDIIPN_KDAHIIDFEPF_BOOJGLEDCCD_OFFSET UNITYSDK_OFFSET(0x1C1B5390)
#define POLNPGDIIPN_KDAHIIDFEPF__CTOR_OFFSET UNITYSDK_OFFSET(0x1C1B5380)

inline static constexpr unsigned int POLNPGDIIPN_KDAHIIDFEPF_TypeDefinitionIndex = 86610;

class POLNPGDIIPN_KDAHIIDFEPF : public ::System::Object
{
public:
	::MoleMole::UIHollowCardItemCollectPageController_TabType KOJDCNIKDNF; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KDAHIIDFEPF__CTOR_OFFSET))(this);
	}

	::System::Boolean BOOJGLEDCCD(::LALHEKLCGFF* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::LALHEKLCGFF*))((::PBYTE)hIl2Cpp + POLNPGDIIPN_KDAHIIDFEPF_BOOJGLEDCCD_OFFSET))(this, CLNKAKKJGIA);
	}
};
