#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_7BF3EBD204280169__CTOR_OFFSET UNITYSDK_OFFSET(0x1FB2F000)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int IsUnmanagedAttribute_7BF3EBD204280169_TypeDefinitionIndex = 97783;

	class IsUnmanagedAttribute_7BF3EBD204280169 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_7BF3EBD204280169__CTOR_OFFSET))(this);
		}
	};
}
