#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Text { class StringBuilder; }

#define SYSTEM_POINTERSPEC_APPEND_OFFSET UNITYSDK_OFFSET(0x141EA230)
#define SYSTEM_POINTERSPEC_RESOLVE_OFFSET UNITYSDK_OFFSET(0x141EA270)
#define SYSTEM_POINTERSPEC_TOSTRING_OFFSET UNITYSDK_OFFSET(0x141EA1C0)
#define SYSTEM_POINTERSPEC__CTOR_OFFSET UNITYSDK_OFFSET(0x141EA260)

namespace System
{
	inline static constexpr unsigned int PointerSpec_TypeDefinitionIndex = 42123;

	class PointerSpec : public ::System::Object
	{
	public:
		::System::Int32 pointer_level; // 0x10

		::System::Void _ctor(::System::Int32 A2FE4CEB1CF03FE6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_POINTERSPEC__CTOR_OFFSET))(this, A2FE4CEB1CF03FE6);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_POINTERSPEC_TOSTRING_OFFSET))(this);
		}

		::System::Type* Resolve(::System::Type* F001312809ED3B48)
		{
			return ((::System::Type*(*)(::PVOID, ::System::Type*))((::PBYTE)hIl2Cpp + SYSTEM_POINTERSPEC_RESOLVE_OFFSET))(this, F001312809ED3B48);
		}

		::System::Text::StringBuilder* Append(::System::Text::StringBuilder* F6B9AE4BB8478CD7)
		{
			return ((::System::Text::StringBuilder*(*)(::PVOID, ::System::Text::StringBuilder*))((::PBYTE)hIl2Cpp + SYSTEM_POINTERSPEC_APPEND_OFFSET))(this, F6B9AE4BB8478CD7);
		}
	};
}
