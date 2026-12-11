#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define UNITYENGINE_SUBSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x150DE520)

namespace UnityEngine
{
	inline static constexpr unsigned int Subsystem_TypeDefinitionIndex = 61546;

	class Subsystem : public ::System::Object
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_SUBSYSTEM__CTOR_OFFSET))(this);
		}
	};
}
