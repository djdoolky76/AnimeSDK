#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

#define SYSTEM_RUNTIME_INTEROPSERVICES_COMCOMPATIBLEVERSIONATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x143D2240)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int ComCompatibleVersionAttribute_TypeDefinitionIndex = 43472;

	class ComCompatibleVersionAttribute : public ::System::Attribute
	{
	public:
		::System::Int32 _minor; // 0x10
		::System::Int32 _revision; // 0x14
		::System::Int32 _major; // 0x18
		::System::Int32 _build; // 0x1C

		::System::Void _ctor(::System::Int32 A2021FA90A260477, ::System::Int32 EFA85F585814F58A, ::System::Int32 F1A72AB6C047CBB9, ::System::Int32 A2DB238126E42D57)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_COMCOMPATIBLEVERSIONATTRIBUTE__CTOR_OFFSET))(this, A2021FA90A260477, EFA85F585814F58A, F1A72AB6C047CBB9, A2DB238126E42D57);
		}
	};
}
