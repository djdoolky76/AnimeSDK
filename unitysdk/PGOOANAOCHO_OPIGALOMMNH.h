#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class PGOOANAOCHO;
namespace MoleMole { class UIMainCityPageController; }
namespace MoleMole::Battle { class Entity; }
namespace System { class Action; }

#define PGOOANAOCHO_OPIGALOMMNH_ACLAPALKCAL_OFFSET UNITYSDK_OFFSET(0x116F8ED0)
#define PGOOANAOCHO_OPIGALOMMNH_IBODJFJAENM_OFFSET UNITYSDK_OFFSET(0x116F9070)
#define PGOOANAOCHO_OPIGALOMMNH__CTOR_OFFSET UNITYSDK_OFFSET(0x116F8EC0)

inline static constexpr unsigned int PGOOANAOCHO_OPIGALOMMNH_TypeDefinitionIndex = 40155;

class PGOOANAOCHO_OPIGALOMMNH : public ::System::Object
{
public:
	::MoleMole::Battle::Entity* GKLLGGAELNG; // 0x10
	::PGOOANAOCHO* FNBOEMNMCMG; // 0x18
	::System::Action* DKNPACKFMGM; // 0x20
	::MoleMole::UIMainCityPageController* PIDAEFDPNHF; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOOANAOCHO_OPIGALOMMNH__CTOR_OFFSET))(this);
	}

	::System::Void ACLAPALKCAL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOOANAOCHO_OPIGALOMMNH_ACLAPALKCAL_OFFSET))(this);
	}

	::System::Void IBODJFJAENM()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGOOANAOCHO_OPIGALOMMNH_IBODJFJAENM_OFFSET))(this);
	}
};
