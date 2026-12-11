#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_S3CANNEDACL_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6C3160)
#define AMAZON_S3_S3CANNEDACL_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6C30C0)
#define AMAZON_S3_S3CANNEDACL__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C31C0)
#define AMAZON_S3_S3CANNEDACL__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C35A0)

namespace Amazon::S3
{
	inline static constexpr unsigned int S3CannedACL_TypeDefinitionIndex = 53161;

	class S3CannedACL : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::S3CannedACL** StaticGet_BucketOwnerFullControl()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3408, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_NoACL()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3410, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_AWSExecRead()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3418, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_LogDeliveryWrite()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3420, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_Private()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3428, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_AuthenticatedRead()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3430, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_PublicReadWrite()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3438, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_PublicRead()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3440, 2);
		}
		static ::Amazon::S3::S3CannedACL** StaticGet_BucketOwnerRead()
		{
			return (::Amazon::S3::S3CannedACL**)Il2CppClass::FromTypeDefinitionIndex(S3CannedACL_TypeDefinitionIndex)->GetStaticField(0x3448, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_S3CANNEDACL__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3CANNEDACL__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::S3CannedACL* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3CannedACL*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3CANNEDACL_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::S3CannedACL* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::S3CannedACL*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_S3CANNEDACL_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
