#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Collections/Generic/KeyValuePair_2.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::IO { class Stream; }

#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CCTOR_OFFSET UNITYSDK_OFFSET(0xD5DD340)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CONSTRUCTSIGNEDTRAILERSCHUNK_B__44_0_OFFSET UNITYSDK_OFFSET(0xD5DD410)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CTOR_OFFSET UNITYSDK_OFFSET(0xD5DD380)
#define AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C___CTOR_B__25_0_OFFSET UNITYSDK_OFFSET(0xD5DD390)

namespace Amazon::Runtime::Internal::Util
{
	inline static constexpr unsigned int ChunkedUploadWrapperStream___c_TypeDefinitionIndex = 41219;

	class ChunkedUploadWrapperStream___c : public ::System::Object
	{
	public:
		static ::System::Object** StaticGet___9()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(ChunkedUploadWrapperStream___c_TypeDefinitionIndex)->GetStaticField(0x2C40, 2);
		}
		static ::System::Func_2<::System::IO::Stream*, ::System::Boolean>** StaticGet___9__25_0()
		{
			return (::System::Func_2<::System::IO::Stream*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(ChunkedUploadWrapperStream___c_TypeDefinitionIndex)->GetStaticField(0x2C48, 2);
		}
		static ::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>** StaticGet___9__44_0()
		{
			return (::System::Func_2<::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(ChunkedUploadWrapperStream___c_TypeDefinitionIndex)->GetStaticField(0x2C50, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CTOR_OFFSET))(this);
		}

		::System::Boolean __ctor_b__25_0(::System::IO::Stream* F26414C46C419C55)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::IO::Stream*))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C___CTOR_B__25_0_OFFSET))(this, F26414C46C419C55);
		}

		::System::String* _ConstructSignedTrailersChunk_b__44_0(::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*> A42CCA6CD7B6EB0C)
		{
			return ((::System::String*(*)(::PVOID, ::System::Collections::Generic::KeyValuePair_2<::System::String*, ::System::String*>))((::PBYTE)hIl2Cpp + AMAZON_RUNTIME_INTERNAL_UTIL_CHUNKEDUPLOADWRAPPERSTREAM___C__CONSTRUCTSIGNEDTRAILERSCHUNK_B__44_0_OFFSET))(this, A42CCA6CD7B6EB0C);
		}
	};
}
