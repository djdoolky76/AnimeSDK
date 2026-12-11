#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define MOLEMOLE_FOGBOX__CTOR_OFFSET UNITYSDK_OFFSET(0xCDEBA20)

namespace MoleMole
{
	inline static constexpr unsigned int FogBox_TypeDefinitionIndex = 16343;

	class FogBox : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_FOGBOX__CTOR_OFFSET))(this);
		}
	};
}
