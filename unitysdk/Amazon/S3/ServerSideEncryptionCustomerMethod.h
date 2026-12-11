#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6BF680)
#define AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6ACB30)
#define AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6BF740)
#define AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD__CTOR_OFFSET UNITYSDK_OFFSET(0xD6BF6E0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ServerSideEncryptionCustomerMethod_TypeDefinitionIndex = 53138;

	class ServerSideEncryptionCustomerMethod : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ServerSideEncryptionCustomerMethod** StaticGet_AES256()
		{
			return (::Amazon::S3::ServerSideEncryptionCustomerMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionCustomerMethod_TypeDefinitionIndex)->GetStaticField(0x36C0, 2);
		}
		static ::Amazon::S3::ServerSideEncryptionCustomerMethod** StaticGet_None()
		{
			return (::Amazon::S3::ServerSideEncryptionCustomerMethod**)Il2CppClass::FromTypeDefinitionIndex(ServerSideEncryptionCustomerMethod_TypeDefinitionIndex)->GetStaticField(0x36C8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ServerSideEncryptionCustomerMethod* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ServerSideEncryptionCustomerMethod*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ServerSideEncryptionCustomerMethod* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ServerSideEncryptionCustomerMethod*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SERVERSIDEENCRYPTIONCUSTOMERMETHOD_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
