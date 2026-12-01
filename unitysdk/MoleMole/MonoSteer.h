#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

class GGIPDGHNLCF;
namespace MoleMole::Battle { class Entity; }

#define MOLEMOLE_MONOSTEER_GETSTEER_OFFSET UNITYSDK_OFFSET(0x1480E870)
#define MOLEMOLE_MONOSTEER__CTOR_OFFSET UNITYSDK_OFFSET(0x1480EC40)

namespace MoleMole
{
	inline static constexpr unsigned int MonoSteer_TypeDefinitionIndex = 50786;

	class MonoSteer : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Single weight; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTEER__CTOR_OFFSET))(this);
		}

		::GGIPDGHNLCF* GetSteer(::MoleMole::Battle::Entity* GKLLGGAELNG)
		{
			return ((::GGIPDGHNLCF*(*)(::PVOID, ::MoleMole::Battle::Entity*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOSTEER_GETSTEER_OFFSET))(this, GKLLGGAELNG);
		}
	};
}
