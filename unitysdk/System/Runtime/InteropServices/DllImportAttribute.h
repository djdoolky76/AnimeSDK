#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Runtime/InteropServices/CallingConvention.h"
#include "unitysdk/System/Runtime/InteropServices/CharSet.h"
#include "unitysdk/System/Attribute.h"

namespace System { class String; }
namespace System::Reflection { class RuntimeMethodInfo; }

#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET UNITYSDK_OFFSET(0x143146C0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GET_VALUE_OFFSET UNITYSDK_OFFSET(0x14314790)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_ISDEFINED_OFFSET UNITYSDK_OFFSET(0x14314640)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x143147A0)
#define SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x14314670)

namespace System::Runtime::InteropServices
{
	inline static constexpr unsigned int DllImportAttribute_TypeDefinitionIndex = 42924;

	class DllImportAttribute : public ::System::Attribute
	{
	public:
		::System::String* EntryPoint; // 0x10
		::System::String* _val; // 0x18
		::System::Runtime::InteropServices::CallingConvention CallingConvention; // 0x20
		::System::Boolean SetLastError; // 0x24
		::System::Boolean BestFitMapping; // 0x25
		::System::Boolean PreserveSig; // 0x26
		::System::Byte _padding0[0x1];
		::System::Runtime::InteropServices::CharSet CharSet; // 0x28
		::System::Boolean ExactSpelling; // 0x2C
		::System::Boolean ThrowOnUnmappableChar; // 0x2D

		::System::Void _ctor(::System::String* B3AEB7184E00128A, ::System::String* B62237B76970E69B, ::System::Runtime::InteropServices::CharSet A60049F315CEC541, ::System::Boolean B0FC9C1A83C5AC33, ::System::Boolean E0B572DB8B41A7C6, ::System::Boolean B3D1C5C647399513, ::System::Runtime::InteropServices::CallingConvention B2CA24144F69DF3C, ::System::Boolean BADCDFEB009BA024, ::System::Boolean F1C123FB7E3AE00F)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Runtime::InteropServices::CharSet, ::System::Boolean, ::System::Boolean, ::System::Boolean, ::System::Runtime::InteropServices::CallingConvention, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE__CTOR_OFFSET))(this, B3AEB7184E00128A, B62237B76970E69B, A60049F315CEC541, B0FC9C1A83C5AC33, E0B572DB8B41A7C6, B3D1C5C647399513, B2CA24144F69DF3C, BADCDFEB009BA024, F1C123FB7E3AE00F);
		}

		::System::Void _ctor_1(::System::String* B3AEB7184E00128A)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE__CTOR_1_OFFSET))(this, B3AEB7184E00128A);
		}

		static ::System::Boolean IsDefined(::System::Reflection::RuntimeMethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Boolean(*)(::System::Reflection::RuntimeMethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_ISDEFINED_OFFSET))(E9D95F37F8454EEA);
		}

		static ::System::Attribute* GetCustomAttribute(::System::Reflection::RuntimeMethodInfo* E9D95F37F8454EEA)
		{
			return ((::System::Attribute*(*)(::System::Reflection::RuntimeMethodInfo*))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GETCUSTOMATTRIBUTE_OFFSET))(E9D95F37F8454EEA);
		}

		::System::String* get_Value()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_RUNTIME_INTEROPSERVICES_DLLIMPORTATTRIBUTE_GET_VALUE_OFFSET))(this);
		}
	};
}
