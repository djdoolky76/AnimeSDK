#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_ARRAYSPEC_APPEND_OFFSET UNITYSDK_OFFSET(0x1432C6D0)
#define SYSTEM_ARRAYSPEC_RESOLVE_OFFSET UNITYSDK_OFFSET(0x1432C760)
#define SYSTEM_ARRAYSPEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x1432C670)
#define SYSTEM_ARRAYSPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x1432C7F0)

namespace System
{
	inline static constexpr unsigned int ArraySpec_TypeDefinitionIndex = 43028;

	class ArraySpec : public ::System::Object
	{
	public:
		::System::Int32 dimensions; // 0x10
		::System::Boolean bound; // 0x14

		::System::Void _ctor(::System::Int32 BA5F3DDB863A1E6A, ::System::Boolean B7F4FE9D0A9A10B5)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_ARRAYSPEC__CTOR_OFFSET))(this, BA5F3DDB863A1E6A, B7F4FE9D0A9A10B5);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_ARRAYSPEC_TOSTRING_OFFSET))(this);
		}

		::System::Type* Resolve(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAYSPEC_RESOLVE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Text::StringBuilder* Append(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_ARRAYSPEC_APPEND_OFFSET))(this, F6B9AE4BB8478CD7);
		}
	};
}
