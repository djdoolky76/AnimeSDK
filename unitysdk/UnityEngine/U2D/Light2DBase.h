#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/MonoBehaviour.h"

#define UNITYENGINE_U2D_LIGHT2DBASE__CTOR_OFFSET UNITYSDK_OFFSET(0x15042130)

namespace UnityEngine::U2D
{
	inline static constexpr unsigned int Light2DBase_TypeDefinitionIndex = 52179;

	class Light2DBase : public ::UnityEngine::MonoBehaviour
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_U2D_LIGHT2DBASE__CTOR_OFFSET))(this);
		}
	};
}
