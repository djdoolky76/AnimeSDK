#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PFJKIBLDBHF.h"

namespace UnityEngine { class Transform; }

#define NNOCDFIKMCI_EDEIOAPDEJP_FJGEODACLDF_OFFSET UNITYSDK_OFFSET(0x11F453C0)
#define NNOCDFIKMCI_EDEIOAPDEJP__CTOR_OFFSET UNITYSDK_OFFSET(0x11F45600)

inline static constexpr unsigned int NNOCDFIKMCI_EDEIOAPDEJP_TypeDefinitionIndex = 74673;

class NNOCDFIKMCI_EDEIOAPDEJP : public ::PFJKIBLDBHF
{
public:
	::UnityEngine::Transform* NGLDAOBFMEN; // 0x10
	::UnityEngine::Transform* CJIPODAONCJ; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_EDEIOAPDEJP__CTOR_OFFSET))(this);
	}

	::System::Boolean FJGEODACLDF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + NNOCDFIKMCI_EDEIOAPDEJP_FJGEODACLDF_OFFSET))(this);
	}
};
