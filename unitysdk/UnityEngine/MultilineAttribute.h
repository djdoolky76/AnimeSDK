#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/PropertyAttribute.h"

#define UNITYENGINE_MULTILINEATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x15073CE0)
#define UNITYENGINE_MULTILINEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x15073CD0)

namespace UnityEngine
{
	inline static constexpr unsigned int MultilineAttribute_TypeDefinitionIndex = 52453;

	class MultilineAttribute : public ::UnityEngine::PropertyAttribute
	{
	public:
		::System::Int32 lines; // 0x10

		::System::Void _ctor(::System::Int32 B619F75AEEE853EF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + UNITYENGINE_MULTILINEATTRIBUTE__CTOR_OFFSET))(this, B619F75AEEE853EF);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + UNITYENGINE_MULTILINEATTRIBUTE__CTOR_1_OFFSET))(this);
		}
	};
}
