#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DOIBKJOMEKE;
namespace MoleMole { class UILevelResultPageContext; }
namespace System { class Action; }

#define DOIBKJOMEKE_FGBKLCFENHI_EOPGIDDGKDE_OFFSET UNITYSDK_OFFSET(0x14639350)
#define DOIBKJOMEKE_FGBKLCFENHI__CTOR_OFFSET UNITYSDK_OFFSET(0x14639340)

inline static constexpr unsigned int DOIBKJOMEKE_FGBKLCFENHI_TypeDefinitionIndex = 93206;

class DOIBKJOMEKE_FGBKLCFENHI : public ::System::Object
{
public:
	::System::Action* FBOBPCBMJCP; // 0x10
	::MoleMole::UILevelResultPageContext* PCNINNHLOOP; // 0x18
	::DOIBKJOMEKE* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIBKJOMEKE_FGBKLCFENHI__CTOR_OFFSET))(this);
	}

	::System::Void EOPGIDDGKDE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DOIBKJOMEKE_FGBKLCFENHI_EOPGIDDGKDE_OFFSET))(this);
	}
};
