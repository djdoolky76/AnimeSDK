#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class FNNGPGNPAME;
class HMKJKADCNIC;
namespace MoleMole { class UIZenkovItemInfoWidgetController_Context; }

#define HMKJKADCNIC_GKEMBEJIODO_PKEJBIDHKKA_OFFSET UNITYSDK_OFFSET(0x178DB3E0)
#define HMKJKADCNIC_GKEMBEJIODO__CTOR_OFFSET UNITYSDK_OFFSET(0x178DB3D0)

inline static constexpr unsigned int HMKJKADCNIC_GKEMBEJIODO_TypeDefinitionIndex = 60303;

class HMKJKADCNIC_GKEMBEJIODO : public ::System::Object
{
public:
	::MoleMole::UIZenkovItemInfoWidgetController_Context* IPLFPALKGGO; // 0x10
	::HMKJKADCNIC* FNBOEMNMCMG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GKEMBEJIODO__CTOR_OFFSET))(this);
	}

	::System::Void PKEJBIDHKKA(::FNNGPGNPAME* DCFGPKLKLCF)
	{
		return ((::System::Void(*)(::PVOID, ::FNNGPGNPAME*))((::PBYTE)hIl2Cpp + HMKJKADCNIC_GKEMBEJIODO_PKEJBIDHKKA_OFFSET))(this, DCFGPKLKLCF);
	}
};
