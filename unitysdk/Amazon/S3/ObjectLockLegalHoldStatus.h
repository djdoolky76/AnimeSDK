#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD687D50)
#define AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD687CB0)
#define AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS__CCTOR_OFFSET UNITYSDK_OFFSET(0xD687DB0)
#define AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS__CTOR_OFFSET UNITYSDK_OFFSET(0xD687EA0)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectLockLegalHoldStatus_TypeDefinitionIndex = 52970;

	class ObjectLockLegalHoldStatus : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectLockLegalHoldStatus** StaticGet_On()
		{
			return (::Amazon::S3::ObjectLockLegalHoldStatus**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockLegalHoldStatus_TypeDefinitionIndex)->GetStaticField(0x33B0, 2);
		}
		static ::Amazon::S3::ObjectLockLegalHoldStatus** StaticGet_Off()
		{
			return (::Amazon::S3::ObjectLockLegalHoldStatus**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockLegalHoldStatus_TypeDefinitionIndex)->GetStaticField(0x33B8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockLegalHoldStatus* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockLegalHoldStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockLegalHoldStatus* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockLegalHoldStatus*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKLEGALHOLDSTATUS_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
