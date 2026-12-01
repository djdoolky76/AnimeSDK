#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_MONOGAMEPADCUSTOMLIST_LHJOPGEJIMA_DODBEELOCEK_OFFSET UNITYSDK_OFFSET(0x13469E90)
#define MOLEMOLE_MONOGAMEPADCUSTOMLIST_LHJOPGEJIMA__CTOR_OFFSET UNITYSDK_OFFSET(0x13468280)

namespace MoleMole
{
	inline static constexpr unsigned int MonoGamepadCustomList_LHJOPGEJIMA_TypeDefinitionIndex = 85100;

	class MonoGamepadCustomList_LHJOPGEJIMA : public ::System::Object
	{
	public:
		::UnityEngine::GameObject* CCPFNEJPEPE; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADCUSTOMLIST_LHJOPGEJIMA__CTOR_OFFSET))(this);
		}

		::System::Boolean DODBEELOCEK(::UnityEngine::GameObject* CLNKAKKJGIA)
		{
			return ((::System::Boolean(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOGAMEPADCUSTOMLIST_LHJOPGEJIMA_DODBEELOCEK_OFFSET))(this, CLNKAKKJGIA);
		}
	};
}
