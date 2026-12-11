#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6885A0)
#define AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD688600)
#define AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD688450)
#define AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD688540)

namespace Amazon::S3
{
	inline static constexpr unsigned int SseKmsEncryptedObjectsStatus_TypeDefinitionIndex = 52973;

	class SseKmsEncryptedObjectsStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::SseKmsEncryptedObjectsStatus** StaticGet_Disabled()
		{
			return (::Amazon::S3::SseKmsEncryptedObjectsStatus**)Il2CppClass::FromTypeDefinitionIndex(SseKmsEncryptedObjectsStatus_TypeDefinitionIndex)->GetStaticField(0x36F0, 2);
		}
		static ::Amazon::S3::SseKmsEncryptedObjectsStatus** StaticGet_Enabled()
		{
			return (::Amazon::S3::SseKmsEncryptedObjectsStatus**)Il2CppClass::FromTypeDefinitionIndex(SseKmsEncryptedObjectsStatus_TypeDefinitionIndex)->GetStaticField(0x36F8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::SseKmsEncryptedObjectsStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::SseKmsEncryptedObjectsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::SseKmsEncryptedObjectsStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::SseKmsEncryptedObjectsStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_SSEKMSENCRYPTEDOBJECTSSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
