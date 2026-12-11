#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTLOCKMODE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD79F2F0)
#define AMAZON_S3_OBJECTLOCKMODE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD79F250)
#define AMAZON_S3_OBJECTLOCKMODE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD79F350)
#define AMAZON_S3_OBJECTLOCKMODE__CTOR_OFFSET UNITYSDK_OFFSET(0xD79F440)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectLockMode_TypeDefinitionIndex = 53741;

	class ObjectLockMode : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectLockMode** StaticGet_Compliance()
		{
			return (::Amazon::S3::ObjectLockMode**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockMode_TypeDefinitionIndex)->GetStaticField(0x4378, 2);
		}
		static ::Amazon::S3::ObjectLockMode** StaticGet_Governance()
		{
			return (::Amazon::S3::ObjectLockMode**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockMode_TypeDefinitionIndex)->GetStaticField(0x4380, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKMODE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKMODE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockMode* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKMODE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockMode* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockMode*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKMODE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
