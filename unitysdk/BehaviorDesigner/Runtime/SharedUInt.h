#pragma once
#include "unitysdk/unitysdk.h"

#define BEHAVIORDESIGNER_RUNTIME_SHAREDUINT_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0x20CC63B0)
#define BEHAVIORDESIGNER_RUNTIME_SHAREDUINT__CTOR_OFFSET UNITYSDK_OFFSET(0x20CC6470)

namespace BehaviorDesigner::Runtime
{
	inline static constexpr unsigned int SharedUInt_TypeDefinitionIndex = 34386;

	class SharedUInt
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_SHAREDUINT__CTOR_OFFSET))(this);
		}

		static ::BehaviorDesigner::Runtime::SharedUInt* op_Implicit(::System::UInt32 value)
		{
			return ((::BehaviorDesigner::Runtime::SharedUInt*(*)(::System::UInt32))((::PBYTE)hIl2Cpp + BEHAVIORDESIGNER_RUNTIME_SHAREDUINT_OP_IMPLICIT_OFFSET))(value);
		}
	};
}
