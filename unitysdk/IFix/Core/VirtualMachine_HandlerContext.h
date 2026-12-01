#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace IFix::Core { class ExceptionHandler; }
namespace System { class Exception; }

#define IFIX_CORE_VIRTUALMACHINE_HANDLERCONTEXT_CONTAINS_OFFSET UNITYSDK_OFFSET(0x981550)

namespace IFix::Core
{
	inline static constexpr unsigned int VirtualMachine_HandlerContext_TypeDefinitionIndex = 6966;

	struct alignas(8) VirtualMachine_HandlerContext
	{
		::IFix::Core::ExceptionHandler* Handler; // 0x10
		::System::Int32 LeavePoint; // 0x18
		::System::Byte _padding0[0x4];
		::System::Exception* Exception; // 0x20

		::System::Boolean Contains(::System::Int32 pc)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IFIX_CORE_VIRTUALMACHINE_HANDLERCONTEXT_CONTAINS_OFFSET))(this, pc);
		}
	};
}
