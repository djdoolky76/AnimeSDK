#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define PBHODNCMLNA__CTOR_OFFSET UNITYSDK_OFFSET(0x116E1C70)

inline static constexpr unsigned int PBHODNCMLNA_TypeDefinitionIndex = 63980;

class PBHODNCMLNA : public ::System::Object
{
public:
	::System::Int32 PAOONDCFJDG; // 0x10
	::System::Int32 EJIBELCHBDP; // 0x14
	::UnityEngine::Vector3 JHGBANBIJCO; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PBHODNCMLNA__CTOR_OFFSET))(this);
	}
};
