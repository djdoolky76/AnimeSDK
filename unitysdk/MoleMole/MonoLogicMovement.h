#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class HGLAOCIPGAH;
namespace MoleMole::Battle { class Entity; }
namespace UnityEngine { class Collision; }

#define MOLEMOLE_MONOLOGICMOVEMENT_GET_OWNER_OFFSET UNITYSDK_OFFSET(0x1AD57230)
#define MOLEMOLE_MONOLOGICMOVEMENT_JFAKDOHKGBM_OFFSET UNITYSDK_OFFSET(0x1AD57130)
#define MOLEMOLE_MONOLOGICMOVEMENT_ONCOLLISIONENTER_OFFSET UNITYSDK_OFFSET(0x1AD57240)
#define MOLEMOLE_MONOLOGICMOVEMENT_SET_OWNER_OFFSET UNITYSDK_OFFSET(0x1AD570E0)
#define MOLEMOLE_MONOLOGICMOVEMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AD57330)

namespace MoleMole
{
	inline static constexpr unsigned int MonoLogicMovement_TypeDefinitionIndex = 82535;

	class MonoLogicMovement : public ::UnityEngine::MonoBehaviour
	{
	public:
		::MoleMole::Battle::Entity* PEJHMAJJIIL; // 0x18
		::HGLAOCIPGAH* MNLMDGBPGFG; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOGICMOVEMENT__CTOR_OFFSET))(this);
		}

		::System::Void set_Owner(::MoleMole::Battle::Entity* HNKPIJBBEMN)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOGICMOVEMENT_SET_OWNER_OFFSET))(this, HNKPIJBBEMN);
		}

		::MoleMole::Battle::Entity* get_Owner()
		{
			return ((::MoleMole::Battle::Entity*(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOGICMOVEMENT_GET_OWNER_OFFSET))(this);
		}

		::System::Void OnCollisionEnter(::UnityEngine::Collision* OJNHLDLKHEK)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::Collision*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOGICMOVEMENT_ONCOLLISIONENTER_OFFSET))(this, OJNHLDLKHEK);
		}

		::System::Void JFAKDOHKGBM()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOLOGICMOVEMENT_JFAKDOHKGBM_OFFSET))(this);
		}
	};
}
