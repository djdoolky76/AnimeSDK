#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define UNITYENGINE_ALLOWTHREADEDAWAKE__CTOR_OFFSET UNITYSDK_OFFSET(0x20240100)

namespace UnityEngine
{
	inline static constexpr unsigned int AllowThreadedAwake_TypeDefinitionIndex = 5333;

	class AllowThreadedAwake : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_ALLOWTHREADEDAWAKE__CTOR_OFFSET))(this);
		}
	};
}
