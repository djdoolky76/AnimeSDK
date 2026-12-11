#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_ENCODINGTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD781710)
#define AMAZON_S3_ENCODINGTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD72F360)
#define AMAZON_S3_ENCODINGTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD781770)
#define AMAZON_S3_ENCODINGTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7816B0)

namespace Amazon::S3
{
	inline static constexpr unsigned int EncodingType_TypeDefinitionIndex = 53664;

	class EncodingType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::EncodingType** StaticGet_Url()
		{
			return (::Amazon::S3::EncodingType**)Il2CppClass::FromTypeDefinitionIndex(EncodingType_TypeDefinitionIndex)->GetStaticField(0x3A38, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCODINGTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_ENCODINGTYPE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::EncodingType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::EncodingType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCODINGTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::EncodingType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::EncodingType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_ENCODINGTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
