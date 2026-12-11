#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_LOCATIONTYPE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6B54B0)
#define AMAZON_S3_LOCATIONTYPE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6B5410)
#define AMAZON_S3_LOCATIONTYPE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6B52C0)
#define AMAZON_S3_LOCATIONTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0xD6B53B0)

namespace Amazon::S3
{
	inline static constexpr unsigned int LocationType_TypeDefinitionIndex = 53098;

	class LocationType : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::LocationType** StaticGet_AvailabilityZone()
		{
			return (::Amazon::S3::LocationType**)Il2CppClass::FromTypeDefinitionIndex(LocationType_TypeDefinitionIndex)->GetStaticField(0x2FA8, 2);
		}
		static ::Amazon::S3::LocationType** StaticGet_LocalZone()
		{
			return (::Amazon::S3::LocationType**)Il2CppClass::FromTypeDefinitionIndex(LocationType_TypeDefinitionIndex)->GetStaticField(0x2FB0, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_LOCATIONTYPE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LOCATIONTYPE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::LocationType* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::LocationType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LOCATIONTYPE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::LocationType* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::LocationType*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_LOCATIONTYPE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
