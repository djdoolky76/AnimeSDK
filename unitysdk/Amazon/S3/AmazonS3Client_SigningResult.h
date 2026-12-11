#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_GET_AUTHORIZATION_OFFSET UNITYSDK_OFFSET(0xD7C3230)
#define AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_GET_RESULT_OFFSET UNITYSDK_OFFSET(0xD7C3250)
#define AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_SET_AUTHORIZATION_OFFSET UNITYSDK_OFFSET(0xD7C3240)
#define AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_SET_RESULT_OFFSET UNITYSDK_OFFSET(0xD7C3260)
#define AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0xD7B4760)

namespace Amazon::S3
{
	inline static constexpr unsigned int AmazonS3Client_SigningResult_TypeDefinitionIndex = 53781;

	class AmazonS3Client_SigningResult : public ::System::Object
	{
	public:
		::System::String* _Result_k__BackingField; // 0x10
		::System::String* _Authorization_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT__CTOR_OFFSET))(this);
		}

		::System::String* get_Authorization()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_GET_AUTHORIZATION_OFFSET))(this);
		}

		::System::Void set_Authorization(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_SET_AUTHORIZATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_Result()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_GET_RESULT_OFFSET))(this);
		}

		::System::Void set_Result(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_AMAZONS3CLIENT_SIGNINGRESULT_SET_RESULT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
