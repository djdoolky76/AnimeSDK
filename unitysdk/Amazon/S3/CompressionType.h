#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_COMPRESSIONTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD7C9A70)
#define AMAZON_S3_COMPRESSIONTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7C99D0)
#define AMAZON_S3_COMPRESSIONTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD7C9AD0)
#define AMAZON_S3_COMPRESSIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7C9970)

namespace Amazon::S3
{
	inline static constexpr unsigned int CompressionType_TypeDefinitionIndex = 53812;

	class CompressionType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::CompressionType** StaticGet_Bzip2()
		{
			return (::Amazon::S3::CompressionType**)Il2CppClass::FromTypeDefinitionIndex(CompressionType_TypeDefinitionIndex)->GetStaticField(0x2F28, 2);
		}
		static ::Amazon::S3::CompressionType** StaticGet_None()
		{
			return (::Amazon::S3::CompressionType**)Il2CppClass::FromTypeDefinitionIndex(CompressionType_TypeDefinitionIndex)->GetStaticField(0x2F30, 2);
		}
		static ::Amazon::S3::CompressionType** StaticGet_Gzip()
		{
			return (::Amazon::S3::CompressionType**)Il2CppClass::FromTypeDefinitionIndex(CompressionType_TypeDefinitionIndex)->GetStaticField(0x2F38, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_COMPRESSIONTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_COMPRESSIONTYPE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::CompressionType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::CompressionType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_COMPRESSIONTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::CompressionType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::CompressionType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_COMPRESSIONTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
