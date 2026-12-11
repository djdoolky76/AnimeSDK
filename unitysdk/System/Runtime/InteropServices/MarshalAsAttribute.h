#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/UnmanagedType.h"
#include "unitysdk/System/Runtime/InteropServices/VarEnum.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System { class Type; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_COPY_OFFSET UNITYSDK_OFFSET(0x143CDF80)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x143CDF70)
#define SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x143CDF60)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int MarshalAsAttribute_TypeDefinitionIndex = 43440;

	class MarshalAsAttribute : public ::System::Attribute
	{
	public:
		::System::String* MarshalCookie; // 0x10
		::System::String* MarshalType; // 0x18
		::System::Type* MarshalTypeRef; // 0x20
		::System::Type* SafeArrayUserDefinedSubType; // 0x28
		::System::Runtime::InteropServices::UnmanagedType utype; // 0x30
		::System::Runtime::InteropServices::UnmanagedType ArraySubType; // 0x34
		::System::Runtime::InteropServices::VarEnum SafeArraySubType; // 0x38
		::System::Int32 SizeConst; // 0x3C
		::System::Int32 IidParameterIndex; // 0x40
		::System::Int16 SizeParamIndex; // 0x44

		::System::Void _ctor(::System::Runtime::InteropServices::UnmanagedType E882066D8CF8A5A8)
		{
			return ((::System::Void(*)(::PVOID, ::System::Runtime::InteropServices::UnmanagedType))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE__CTOR_OFFSET))(this, E882066D8CF8A5A8);
		}

		::System::Runtime::InteropServices::UnmanagedType get_Value()
		{
			return ((::System::Runtime::InteropServices::UnmanagedType(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_GET_VALUE_OFFSET))(this);
		}

		::System::Runtime::InteropServices::MarshalAsAttribute* Copy()
		{
			return ((::System::Runtime::InteropServices::MarshalAsAttribute*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_MARSHALASATTRIBUTE_COPY_OFFSET))(this);
		}
	};
}
