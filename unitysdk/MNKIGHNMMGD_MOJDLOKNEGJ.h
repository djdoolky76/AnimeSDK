#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MNKIGHNMMGD;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define MNKIGHNMMGD_MOJDLOKNEGJ_ODCNDHGPOFA_OFFSET UNITYSDK_OFFSET(0x14E03CE0)
#define MNKIGHNMMGD_MOJDLOKNEGJ__CTOR_OFFSET UNITYSDK_OFFSET(0x14E03CD0)

inline static constexpr unsigned int MNKIGHNMMGD_MOJDLOKNEGJ_TypeDefinitionIndex = 84465;

class MNKIGHNMMGD_MOJDLOKNEGJ : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* KDIGOLHHNFB; // 0x10
	::MNKIGHNMMGD* FNBOEMNMCMG; // 0x18
	::System::Boolean KFOFDIKGLOL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_MOJDLOKNEGJ__CTOR_OFFSET))(this);
	}

	::System::Void ODCNDHGPOFA(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_MOJDLOKNEGJ_ODCNDHGPOFA_OFFSET))(this, GKLLGGAELNG);
	}
};
