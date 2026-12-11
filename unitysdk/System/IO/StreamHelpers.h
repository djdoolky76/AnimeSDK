#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::IO { class Stream; }

#define SYSTEM_IO_STREAMHELPERS_VALIDATECOPYTOARGS_OFFSET UNITYSDK_OFFSET(0x14380830)

namespace System::IO
{
	inline static constexpr unsigned int StreamHelpers_TypeDefinitionIndex = 43210;

	class StreamHelpers : public ::System::Object
	{
	public:
		static ::System::Void ValidateCopyToArgs(::System::IO::Stream* FF234AD3F764F6AB, ::System::IO::Stream* A5EC181AC2EC5E6E, ::System::Int32 E24CCF5EA8CFE8C7)
		{
			return ((::System::Void(*)(::System::IO::Stream*, ::System::IO::Stream*, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_IO_STREAMHELPERS_VALIDATECOPYTOARGS_OFFSET))(FF234AD3F764F6AB, A5EC181AC2EC5E6E, E24CCF5EA8CFE8C7);
		}
	};
}
