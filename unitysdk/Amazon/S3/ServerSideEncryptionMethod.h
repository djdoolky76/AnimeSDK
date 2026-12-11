#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6D0E00)
#define AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD699FD0)
#define AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6D0E60)
#define AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD__CTOR_OFFSET UNITYSDK_OFFSET(0xD6D1030)

namespace Amazon::S3
{
	inline static constexpr unsigned int ServerSideEncryptionMethod_TypeDefinitionIndex = 53226;

	class ServerSideEncryptionMethod : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ServerSideEncryptionMethod** StaticGet_None()
		{
			return (::Amazon::S3::ServerSideEncryptionMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionMethod_TypeDefinitionIndex)->GetStaticField(0x36D0, 2);
		}
		static ::Amazon::S3::ServerSideEncryptionMethod** StaticGet_AWSKMSDSSE()
		{
			return (::Amazon::S3::ServerSideEncryptionMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionMethod_TypeDefinitionIndex)->GetStaticField(0x36D8, 2);
		}
		static ::Amazon::S3::ServerSideEncryptionMethod** StaticGet_AWSKMS()
		{
			return (::Amazon::S3::ServerSideEncryptionMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionMethod_TypeDefinitionIndex)->GetStaticField(0x36E0, 2);
		}
		static ::Amazon::S3::ServerSideEncryptionMethod** StaticGet_AES256()
		{
			return (::Amazon::S3::ServerSideEncryptionMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionMethod_TypeDefinitionIndex)->GetStaticField(0x36E8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ServerSideEncryptionMethod* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ServerSideEncryptionMethod* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ServerSideEncryptionMethod*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONMETHOD_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
