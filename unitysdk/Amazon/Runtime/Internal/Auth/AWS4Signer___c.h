#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CANONICALIZEQUERYPARAMETERS_B__64_0_OFFSET UNITYSDK_OFFSET(0xD596900)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD596890)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5968D0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__GETPARAMETERSTOCANONICALIZE_B__60_0_OFFSET UNITYSDK_OFFSET(0xD5968F0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__SETXAMZTRAILERHEADER_B__33_0_OFFSET UNITYSDK_OFFSET(0xD5968E0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int AWS4Signer___c_TypeDefinitionIndex = 41032;

	class AWS4Signer___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__64_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer___c_TypeDefinitionIndex)->GetStaticField(0x1210, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer___c_TypeDefinitionIndex)->GetStaticField(0x1218, 2);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>** StaticGet___9__60_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer___c_TypeDefinitionIndex)->GetStaticField(0x1220, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__33_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(AWS4Signer___c_TypeDefinitionIndex)->GetStaticField(0x1228, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CTOR_OFFSET))(this);
		}

		::System::String* _SetXAmzTrailerHeader_b__33_0(::System::String* A4976DFCF4542F84)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__SETXAMZTRAILERHEADER_B__33_0_OFFSET))(this, A4976DFCF4542F84);
		}

		::System::Boolean _GetParametersToCanonicalize_b__60_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> EE695878011CB43C)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__GETPARAMETERSTOCANONICALIZE_B__60_0_OFFSET))(this, EE695878011CB43C);
		}

		::System::String* _CanonicalizeQueryParameters_b__64_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A42CCA6CD7B6EB0C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_AWS4SIGNER___C__CANONICALIZEQUERYPARAMETERS_B__64_0_OFFSET))(this, A42CCA6CD7B6EB0C);
		}
	};
}
