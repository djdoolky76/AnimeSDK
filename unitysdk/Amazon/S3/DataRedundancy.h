#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_DATAREDUNDANCY_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD6C2DA0)
#define AMAZON_S3_DATAREDUNDANCY_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD6C2D00)
#define AMAZON_S3_DATAREDUNDANCY__CCTOR_OFFSET UNITYSDK_OFFSET(0xD6C2BB0)
#define AMAZON_S3_DATAREDUNDANCY__CTOR_OFFSET UNITYSDK_OFFSET(0xD6C2CA0)

namespace Amazon::S3
{
	inline static constexpr unsigned int DataRedundancy_TypeDefinitionIndex = 53159;

	class DataRedundancy : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::DataRedundancy** StaticGet_SingleAvailabilityZone()
		{
			return (::Amazon::S3::DataRedundancy**)Il2CppClass::FromTypeDefinitionIndex(DataRedundancy_TypeDefinitionIndex)->GetStaticField(0x2F40, 2);
		}
		static ::Amazon::S3::DataRedundancy** StaticGet_SingleLocalZone()
		{
			return (::Amazon::S3::DataRedundancy**)Il2CppClass::FromTypeDefinitionIndex(DataRedundancy_TypeDefinitionIndex)->GetStaticField(0x2F48, 2);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_DATAREDUNDANCY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DATAREDUNDANCY__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::Amazon::S3::DataRedundancy* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::DataRedundancy*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DATAREDUNDANCY_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::DataRedundancy* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::DataRedundancy*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_DATAREDUNDANCY_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
