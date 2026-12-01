#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MNKIGHNMMGD;
namespace MoleMole::Battle { class Entity; }
namespace System { template <typename T> class Action_1; }

#define MNKIGHNMMGD_KHMBJDGBPGA_PPFHDBAPLCM_OFFSET UNITYSDK_OFFSET(0x159D6DF0)
#define MNKIGHNMMGD_KHMBJDGBPGA__CTOR_OFFSET UNITYSDK_OFFSET(0x159D6DE0)

inline static constexpr unsigned int MNKIGHNMMGD_KHMBJDGBPGA_TypeDefinitionIndex = 84464;

class MNKIGHNMMGD_KHMBJDGBPGA : public ::System::Object
{
public:
	::System::Action_1<::MoleMole::Battle::Entity*>* KDIGOLHHNFB; // 0x10
	::MNKIGHNMMGD* FNBOEMNMCMG; // 0x18
	::System::Boolean KFOFDIKGLOL; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KHMBJDGBPGA__CTOR_OFFSET))(this);
	}

	::System::Void PPFHDBAPLCM(::MoleMole::Battle::Entity* GKLLGGAELNG)
	{
		return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MNKIGHNMMGD_KHMBJDGBPGA_PPFHDBAPLCM_OFFSET))(this, GKLLGGAELNG);
	}
};
