#pragma once
#include "unitysdk/unitysdk.h"

namespace UnityEngine { class Object; }

#define BEHAVIORDESIGNER_RUNTIME_SHAREDOBJECT_OP_EXPLICIT_OFFSET UNITYSDK_OFFSET(0x2143E5D0)
#define BEHAVIORDESIGNER_RUNTIME_SHAREDOBJECT__CTOR_OFFSET UNITYSDK_OFFSET(0x2143E690)

namespace BehaviorDesigner::Runtime
{
	inline static constexpr unsigned int SharedObject_TypeDefinitionIndex = 34379;

	class SharedObject
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_SHAREDOBJECT__CTOR_OFFSET))(this);
		}

		static ::BehaviorDesigner::Runtime::SharedObject* op_Explicit(::UnityEngine::Object* value)
		{
			return ((::BehaviorDesigner::Runtime::SharedObject*(*)(::UnityEngine::Object*))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_SHAREDOBJECT_OP_EXPLICIT_OFFSET))(value);
		}
	};
}
