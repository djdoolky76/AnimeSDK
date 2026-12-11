#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class Type; }

#define SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_GET_STATEMACHINETYPE_OFFSET UNITYSDK_OFFSET(0x142F0EE0)
#define SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x142E9210)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int StateMachineAttribute_TypeDefinitionIndex = 42815;

	class StateMachineAttribute : public ::System::Attribute
	{
	public:
		::System::Type* _StateMachineType_k__BackingField; // 0x10

		::System::Void _ctor(::System::Type* B6F07030011F0B94)
		{
			return ((::System::Void(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE__CTOR_OFFSET))(this, B6F07030011F0B94);
		}

		::System::Type* get_StateMachineType()
		{
			return ((::System::Type*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_STATEMACHINEATTRIBUTE_GET_STATEMACHINETYPE_OFFSET))(this);
		}
	};
}
