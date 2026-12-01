#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_MONOMINIMAPWORLDSPACE__CTOR_OFFSET UNITYSDK_OFFSET(0x131B36E0)

namespace MoleMole
{
	inline static constexpr unsigned int MonoMiniMapWorldSpace_TypeDefinitionIndex = 77568;

	class MonoMiniMapWorldSpace : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOMINIMAPWORLDSPACE__CTOR_OFFSET))(this);
		}
	};
}
