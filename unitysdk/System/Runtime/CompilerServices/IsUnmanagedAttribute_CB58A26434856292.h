#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_CB58A26434856292__CTOR_OFFSET UNITYSDK_OFFSET(0x13D171C0)

namespace System::Runtime::CompilerServices
{
	inline static constexpr unsigned int IsUnmanagedAttribute_CB58A26434856292_TypeDefinitionIndex = 61673;

	class IsUnmanagedAttribute_CB58A26434856292 : public ::System::Attribute
	{
	public:
		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_COMPILERSERVICES_ISUNMANAGEDATTRIBUTE_CB58A26434856292__CTOR_OFFSET))(this);
		}
	};
}
