#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/ComInterfaceType.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_INTERFACETYPEATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141576E0)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int InterfaceTypeAttribute_TypeDefinitionIndex = 41801;

	class InterfaceTypeAttribute : public ::System::Attribute
	{
	public:
		::System::Runtime::InteropServices::ComInterfaceType _val; // 0x10

		::System::Void _ctor(::System::Runtime::InteropServices::ComInterfaceType FD1166D47897DF84)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::InteropServices::ComInterfaceType))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_INTERFACETYPEATTRIBUTE__CTOR_OFFSET))(this, FD1166D47897DF84);
		}
	};
}
