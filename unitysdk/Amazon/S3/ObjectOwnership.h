#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OBJECTOWNERSHIP_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD719B00)
#define AMAZON_S3_OBJECTOWNERSHIP_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD719A60)
#define AMAZON_S3_OBJECTOWNERSHIP__CCTOR_OFFSET UNITYSDK_OFFSET(0xD719890)
#define AMAZON_S3_OBJECTOWNERSHIP__CTOR_OFFSET UNITYSDK_OFFSET(0xD719A00)

namespace Amazon::S3
{
	inline static constexpr unsigned int ObjectOwnership_TypeDefinitionIndex = 53379;

	class ObjectOwnership : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::ObjectOwnership** StaticGet_ObjectWriter()
		{
			return (::Amazon::S3::ObjectOwnership**)Il2CppClass::FromTypeDefinitionIndex(ObjectOwnership_TypeDefinitionIndex)->GetStaticField(0x40C8, 2);
		}
		static ::Amazon::S3::ObjectOwnership** StaticGet_BucketOwnerEnforced()
		{
			return (::Amazon::S3::ObjectOwnership**)Il2CppClass::FromTypeDefinitionIndex(ObjectOwnership_TypeDefinitionIndex)->GetStaticField(0x40D0, 2);
		}
		static ::Amazon::S3::ObjectOwnership** StaticGet_BucketOwnerPreferred()
		{
			return (::Amazon::S3::ObjectOwnership**)Il2CppClass::FromTypeDefinitionIndex(ObjectOwnership_TypeDefinitionIndex)->GetStaticField(0x40D8, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTOWNERSHIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTOWNERSHIP__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectOwnership* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectOwnership*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTOWNERSHIP_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::ObjectOwnership* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::ObjectOwnership*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OBJECTOWNERSHIP_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
