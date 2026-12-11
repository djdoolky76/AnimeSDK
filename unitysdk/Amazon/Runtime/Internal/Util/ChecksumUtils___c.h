#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CALCULATECHECKSUMFORREQUEST_B__8_0_OFFSET UNITYSDK_OFFSET(0xD5F77E0)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5F7740)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5F7780)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__SETREQUESTCHECKSUMV2_B__6_0_OFFSET UNITYSDK_OFFSET(0xD5F7790)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChecksumUtils___c_TypeDefinitionIndex = 41296;

	class ChecksumUtils___c : public ::System::Object
	{
	public:
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>** StaticGet___9__6_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ChecksumUtils___c_TypeDefinitionIndex)->GetStaticField(0x29E0, 2);
		}
		static ::System::Func_2<::System::IO::Stream*, ::System::Boolean>** StaticGet___9__8_0()
		{
			return (::System::Func_2<::System::IO::Stream*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ChecksumUtils___c_TypeDefinitionIndex)->GetStaticField(0x29E8, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChecksumUtils___c_TypeDefinitionIndex)->GetStaticField(0x29F0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CTOR_OFFSET))(this);
		}

		::System::Boolean _SetRequestChecksumV2_b__6_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A9F7604FD12BE911)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__SETREQUESTCHECKSUMV2_B__6_0_OFFSET))(this, A9F7604FD12BE911);
		}

		::System::Boolean _CalculateChecksumForRequest_b__8_0(::System::IO::Stream* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHECKSUMUTILS___C__CALCULATECHECKSUMFORREQUEST_B__8_0_OFFSET))(this, F26414C46C419C55);
		}
	};
}
