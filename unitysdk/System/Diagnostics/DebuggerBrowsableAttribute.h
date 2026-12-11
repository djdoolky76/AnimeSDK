#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Diagnostics/DebuggerBrowsableState.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_DEBUGGERBROWSABLEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141C2840)

namespace System::Diagnostics
{
	inline static constexpr unsigned int DebuggerBrowsableAttribute_TypeDefinitionIndex = 42049;

	class DebuggerBrowsableAttribute : public ::System::Attribute
	{
	public:
		::System::Diagnostics::DebuggerBrowsableState state; // 0x10

		::System::Void _ctor(::System::Diagnostics::DebuggerBrowsableState E4A1E691C4AF0F81)
		{
			return ((::System::Void(*)(::PVOID, ::System::Diagnostics::DebuggerBrowsableState))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_DEBUGGERBROWSABLEATTRIBUTE__CTOR_OFFSET))(this, E4A1E691C4AF0F81);
		}
	};
}
