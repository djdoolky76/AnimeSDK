#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define AMAZON_AWSCONFIGSS3_GET_DISABLEDEFAULTCHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6B4AC0)
#define AMAZON_AWSCONFIGSS3_GET_DISABLEMD5STREAM_OFFSET UNITYSDK_OFFSET(0xD6B4B90)
#define AMAZON_AWSCONFIGSS3_GET_ENABLEUNICODEENCODINGFOROBJECTMETADATA_OFFSET UNITYSDK_OFFSET(0xD6B4DB0)
#define AMAZON_AWSCONFIGSS3_GET_USESIGNATUREVERSION4_OFFSET UNITYSDK_OFFSET(0xD6B4D70)
#define AMAZON_AWSCONFIGSS3_GET_USESIGV4SETEXPLICITLY_OFFSET UNITYSDK_OFFSET(0xD6B4B00)
#define AMAZON_AWSCONFIGSS3_SET_DISABLEDEFAULTCHECKSUMVALIDATION_OFFSET UNITYSDK_OFFSET(0xD6B4B40)
#define AMAZON_AWSCONFIGSS3_SET_DISABLEMD5STREAM_OFFSET UNITYSDK_OFFSET(0xD6B4C50)
#define AMAZON_AWSCONFIGSS3_SET_ENABLEUNICODEENCODINGFOROBJECTMETADATA_OFFSET UNITYSDK_OFFSET(0xD6B4A70)
#define AMAZON_AWSCONFIGSS3_SET_USESIGNATUREVERSION4_OFFSET UNITYSDK_OFFSET(0xD6B4CE0)
#define AMAZON_AWSCONFIGSS3_SET_USESIGV4SETEXPLICITLY_OFFSET UNITYSDK_OFFSET(0xD6B4A20)
#define AMAZON_AWSCONFIGSS3__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B4C00)

namespace Amazon
{
	inline static constexpr unsigned int AWSConfigsS3_TypeDefinitionIndex = 53095;

	class AWSConfigsS3 : public ::System::Object
	{
	public:
		static ::System::Boolean* StaticGet__EnableUnicodeEncodingForObjectMetadata_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigsS3_TypeDefinitionIndex)->GetStaticField(0x279, 1);
		}
		static ::System::Boolean* StaticGet__UseSigV4SetExplicitly_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigsS3_TypeDefinitionIndex)->GetStaticField(0x27A, 1);
		}
		static ::System::Boolean* StaticGet__useSignatureVersion4()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigsS3_TypeDefinitionIndex)->GetStaticField(0x27B, 1);
		}
		static ::System::Boolean* StaticGet__DisableDefaultChecksumValidation_k__BackingField()
		{
			return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(AWSConfigsS3_TypeDefinitionIndex)->GetStaticField(0x27C, 1);
		}
		// static const ::System::String* s3Key; // 0x0
		// static const ::System::String* S3UseSignatureVersion4Key; // 0x0

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3__CCTOR_OFFSET))();
		}

		static ::System::Void set_UseSigV4SetExplicitly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_SET_USESIGV4SETEXPLICITLY_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_EnableUnicodeEncodingForObjectMetadata(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_SET_ENABLEUNICODEENCODINGFOROBJECTMETADATA_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_DisableDefaultChecksumValidation()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_GET_DISABLEDEFAULTCHECKSUMVALIDATION_OFFSET))();
		}

		static ::System::Boolean get_UseSigV4SetExplicitly()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_GET_USESIGV4SETEXPLICITLY_OFFSET))();
		}

		static ::System::Void set_DisableDefaultChecksumValidation(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_SET_DISABLEDEFAULTCHECKSUMVALIDATION_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_DisableMD5Stream()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_GET_DISABLEMD5STREAM_OFFSET))();
		}

		static ::System::Void set_DisableMD5Stream(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_SET_DISABLEMD5STREAM_OFFSET))(E195662459BB85EA);
		}

		static ::System::Void set_UseSignatureVersion4(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::System::Boolean))((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_SET_USESIGNATUREVERSION4_OFFSET))(E195662459BB85EA);
		}

		static ::System::Boolean get_UseSignatureVersion4()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_GET_USESIGNATUREVERSION4_OFFSET))();
		}

		static ::System::Boolean get_EnableUnicodeEncodingForObjectMetadata()
		{
			return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + AMAZON_AWSCONFIGSS3_GET_ENABLEUNICODEENCODINGFOROBJECTMETADATA_OFFSET))();
		}
	};
}
