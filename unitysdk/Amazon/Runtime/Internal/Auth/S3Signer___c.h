#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System { template <typename T> class Comparison_1; }

#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__BUILDCANONICALIZEDHEADERS_B__11_0_OFFSET UNITYSDK_OFFSET(0xD6263B0)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__BUILDCANONICALIZEDRESOURCE_B__14_0_OFFSET UNITYSDK_OFFSET(0xD626410)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD626360)
#define AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD6263A0)

namespace Amazon::Runtime::Internal::Auth
{
	inline static constexpr unsigned int S3Signer___c_TypeDefinitionIndex = 41444;

	class S3Signer___c : public ::System::Object
	{
	public:
		static ::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>** StaticGet___9__14_0()
		{
			return (::System::Comparison_1<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>>**)Il2CppClass::FromTypeDefinitionIndex(S3Signer___c_TypeDefinitionIndex)->GetStaticField(0x2938, 2);
		}
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(S3Signer___c_TypeDefinitionIndex)->GetStaticField(0x2940, 2);
		}
		static ::System::Func_2<::System::String*, ::System::String*>** StaticGet___9__11_0()
		{
			return (::System::Func_2<::System::String*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(S3Signer___c_TypeDefinitionIndex)->GetStaticField(0x2948, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__CTOR_OFFSET))(this);
		}

		::System::String* _BuildCanonicalizedHeaders_b__11_0(::System::String* EFF1A49B2A0B062F)
		{
			return ((::System::String*(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__BUILDCANONICALIZEDHEADERS_B__11_0_OFFSET))(this, EFF1A49B2A0B062F);
		}

		::System::Int32 _BuildCanonicalizedResource_b__14_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> E37F40939D112613, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> F7F1ED59EB7E8319)
		{
			return ((::System::Int32(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_AUTH_S3SIGNER___C__BUILDCANONICALIZEDRESOURCE_B__14_0_OFFSET))(this, E37F40939D112613, F7F1ED59EB7E8319);
		}
	};
}
