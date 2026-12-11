#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_OWNEROVERRIDE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD797190)
#define AMAZON_S3_OWNEROVERRIDE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7970F0)
#define AMAZON_S3_OWNEROVERRIDE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD797250)
#define AMAZON_S3_OWNEROVERRIDE__CTOR_OFFSET UNITYSDK_OFFSET(0xD7971F0)

namespace Amazon::S3
{
	inline static constexpr unsigned int OwnerOverride_TypeDefinitionIndex = 53715;

	class OwnerOverride : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::OwnerOverride** StaticGet_Destination()
		{
			return (::Amazon::S3::OwnerOverride**)Il2CppClass::FromTypeDefinitionIndex(OwnerOverride_TypeDefinitionIndex)->GetStaticField(0x4388, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OWNEROVERRIDE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_OWNEROVERRIDE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::OwnerOverride* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::OwnerOverride*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OWNEROVERRIDE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::OwnerOverride* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::OwnerOverride*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_OWNEROVERRIDE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
