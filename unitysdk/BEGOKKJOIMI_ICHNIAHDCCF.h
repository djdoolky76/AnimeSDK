#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Battle { class Entity; }

#define BEGOKKJOIMI_ICHNIAHDCCF_AJCIKMBIPJF_OFFSET UNITYSDK_OFFSET(0x19969BA0)
#define BEGOKKJOIMI_ICHNIAHDCCF__CTOR_OFFSET UNITYSDK_OFFSET(0x19969B90)

inline static constexpr unsigned int BEGOKKJOIMI_ICHNIAHDCCF_TypeDefinitionIndex = 59902;

class BEGOKKJOIMI_ICHNIAHDCCF : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_ICHNIAHDCCF__CTOR_OFFSET))(this);
	}

	::System::Void AJCIKMBIPJF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEGOKKJOIMI_ICHNIAHDCCF_AJCIKMBIPJF_OFFSET))(this);
	}
};
