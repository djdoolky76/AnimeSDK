#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTLOCKENABLED_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6CCE50)
#define AMAZON_S3_OBJECTLOCKENABLED_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6CCEB0)
#define AMAZON_S3_OBJECTLOCKENABLED__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6CCDC0)
#define AMAZON_S3_OBJECTLOCKENABLED__CTOR_OFFSET UNITYSDK_OFFSET(0xD6CCD60)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectLockEnabled_TypeDefinitionIndex = 53213;

	class ObjectLockEnabled : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectLockEnabled** StaticGet_Enabled()
		{
			return (::Amazon::S3::ObjectLockEnabled**)Il2CppClass::FromTypeDefinitionIndex(ObjectLockEnabled_TypeDefinitionIndex)->GetStaticField(0x33A8, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKENABLED__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKENABLED__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::ObjectLockEnabled* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockEnabled*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKENABLED_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectLockEnabled* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectLockEnabled*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTLOCKENABLED_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
