#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_GRANTEETYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6B3F30)
#define AMAZON_S3_GRANTEETYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6B3F90)
#define AMAZON_S3_GRANTEETYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B4030)
#define AMAZON_S3_GRANTEETYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B3ED0)

namespace Amazon::S3
{
	inline static constexpr unsigned int GranteeType_TypeDefinitionIndex = 53089;

	class GranteeType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::GranteeType** StaticGet_Email()
		{
			return (::Amazon::S3::GranteeType**)Il2CppClass::FromTypeDefinitionIndex(GranteeType_TypeDefinitionIndex)->GetStaticField(0x2F58, 2);
		}
		static ::Amazon::S3::GranteeType** StaticGet_Group()
		{
			return (::Amazon::S3::GranteeType**)Il2CppClass::FromTypeDefinitionIndex(GranteeType_TypeDefinitionIndex)->GetStaticField(0x2F60, 2);
		}
		static ::Amazon::S3::GranteeType** StaticGet_CanonicalUser()
		{
			return (::Amazon::S3::GranteeType**)Il2CppClass::FromTypeDefinitionIndex(GranteeType_TypeDefinitionIndex)->GetStaticField(0x2F68, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GRANTEETYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_GRANTEETYPE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::GranteeType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::GranteeType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GRANTEETYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::GranteeType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::GranteeType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_GRANTEETYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}
	};
}
