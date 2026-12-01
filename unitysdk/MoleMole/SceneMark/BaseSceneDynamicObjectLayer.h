#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/SceneMark/DefaultDynamicObjectLayer.h"

namespace UnityEngine { class GameObject; }

#define MOLEMOLE_SCENEMARK_BASESCENEDYNAMICOBJECTLAYER_PJPMNEMEHCJ_OFFSET UNITYSDK_OFFSET(0x1C4721B0)
#define MOLEMOLE_SCENEMARK_BASESCENEDYNAMICOBJECTLAYER__CTOR_OFFSET UNITYSDK_OFFSET(0x1C4720E0)

namespace MoleMole::SceneMark
{
	inline static constexpr unsigned int BaseSceneDynamicObjectLayer_TypeDefinitionIndex = 86218;

	class BaseSceneDynamicObjectLayer : public ::MoleMole::SceneMark::DefaultDynamicObjectLayer
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_BASESCENEDYNAMICOBJECTLAYER__CTOR_OFFSET))(this);
		}

		::System::Void PJPMNEMEHCJ(::UnityEngine::GameObject* EOKGIMMHLOL)
		{
			return ((::System::Void(*)(::PVOID, ::UnityEngine::GameObject*))((::PBYTE)hIl2Cpp + MOLEMOLE_SCENEMARK_BASESCENEDYNAMICOBJECTLAYER_PJPMNEMEHCJ_OFFSET))(this, EOKGIMMHLOL);
		}
	};
}
