#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_GUIDATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x141F0540)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int GuidAttribute_TypeDefinitionIndex = 42135;

	class GuidAttribute : public ::System::Attribute
	{
	public:
		::System::String* _val; // 0x10

		::System::Void _ctor(::System::String* FACD45542242DFC4)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_GUIDATTRIBUTE__CTOR_OFFSET))(this, FACD45542242DFC4);
		}
	};
}
