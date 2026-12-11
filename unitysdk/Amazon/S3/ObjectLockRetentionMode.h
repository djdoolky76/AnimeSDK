#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTLOCKRETENTIONMODE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD764AF0)
#define AMAZON_S3_OBJECTLOCKRETENTIONMODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD74D370)
#define AMAZON_S3_OBJECTLOCKRETENTIONMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD764B50)
#define AMAZON_S3_OBJECTLOCKRETENTIONMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD764A90)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectLockRetentionMode_TypeDefinitionIndex = 53571;

	class ObjectLockRetentionMode : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectLockRetentionMode** StaticGet_Compliance()
		{
			return (::Amazon::S3::ObjectLockRetentionMode**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockRetentionMode_TypeDefinitionIndex)->GetStaticField(0x40B8, 2);
		}
		static ::Amazon::S3::ObjectLockRetentionMode** StaticGet_Governance()
		{
			return (::Amazon::S3::ObjectLockRetentionMode**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockRetentionMode_TypeDefinitionIndex)->GetStaticField(0x40C0, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKRETENTIONMODE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKRETENTIONMODE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ObjectLockRetentionMode* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockRetentionMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKRETENTIONMODE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockRetentionMode* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockRetentionMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKRETENTIONMODE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
