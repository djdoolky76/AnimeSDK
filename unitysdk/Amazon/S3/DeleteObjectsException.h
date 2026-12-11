#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/S3/AmazonS3Exception.h"

namespace Amazon::S3::Model { class DeleteObjectsResponse; }
namespace System { class String; }

#define AMAZON_S3_DELETEOBJECTSEXCEPTION_CREATEMESSAGE_OFFSET UNITYSDK_OFFSET(0xD6B5140)
#define AMAZON_S3_DELETEOBJECTSEXCEPTION_GET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD6B52B0)
#define AMAZON_S3_DELETEOBJECTSEXCEPTION_SET_RESPONSE_OFFSET UNITYSDK_OFFSET(0xD6B5130)
#define AMAZON_S3_DELETEOBJECTSEXCEPTION__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B5240)

namespace Amazon::S3
{
	inline static constexpr unsigned int DeleteObjectsException_TypeDefinitionIndex = 53097;

	class DeleteObjectsException : public ::Amazon::S3::AmazonS3Exception
	{
	public:
		::Amazon::S3::Model::DeleteObjectsResponse* response; // 0xC8

		::System::Void _ctor(::Amazon::S3::Model::DeleteObjectsResponse* A936280392CF0003)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::DeleteObjectsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEOBJECTSEXCEPTION__CTOR_OFFSET))(this, A936280392CF0003);
		}

		::System::Void set_Response(::Amazon::S3::Model::DeleteObjectsResponse* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Amazon::S3::Model::DeleteObjectsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEOBJECTSEXCEPTION_SET_RESPONSE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::String* CreateMessage(::Amazon::S3::Model::DeleteObjectsResponse* A936280392CF0003)
		{
			return ((::System::String*(*)(::Amazon::S3::Model::DeleteObjectsResponse*))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEOBJECTSEXCEPTION_CREATEMESSAGE_OFFSET))(A936280392CF0003);
		}

		::Amazon::S3::Model::DeleteObjectsResponse* get_Response()
		{
			return ((::Amazon::S3::Model::DeleteObjectsResponse*(*)(::PVOID))((::PBYTE)hIl2Cpp + AMAZON_S3_DELETEOBJECTSEXCEPTION_GET_RESPONSE_OFFSET))(this);
		}
	};
}
