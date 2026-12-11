#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLWHENATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141D7150)

namespace System::Diagnostics::CodeAnalysis
{
	inline static constexpr unsigned int NotNullWhenAttribute_TypeDefinitionIndex = 42088;

	class NotNullWhenAttribute : public ::System::Attribute
	{
	public:
		::System::Boolean _ReturnValue_k__BackingField; // 0x10

		::System::Void _ctor(::System::Boolean BF798E0D241BE291)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_DIAGNOSTICS_CODEANALYSIS_NOTNULLWHENATTRIBUTE__CTOR_OFFSET))(this, BF798E0D241BE291);
		}
	};
}
