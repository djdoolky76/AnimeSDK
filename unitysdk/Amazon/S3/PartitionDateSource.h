#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Amazon/Runtime/ConstantClass.h"

namespace System { class String; }

#define AMAZON_S3_PARTITIONDATESOURCE_FINDVALUE_OFFSET UNITYSDK_OFFSET(0xD714A70)
#define AMAZON_S3_PARTITIONDATESOURCE_OP_IMPLICIT_OFFSET UNITYSDK_OFFSET(0xD7149D0)
#define AMAZON_S3_PARTITIONDATESOURCE__CCTOR_OFFSET UNITYSDK_OFFSET(0xD714B30)
#define AMAZON_S3_PARTITIONDATESOURCE__CTOR_OFFSET UNITYSDK_OFFSET(0xD714AD0)

namespace Amazon::S3
{
	inline static constexpr unsigned int PartitionDateSource_TypeDefinitionIndex = 53369;

	class PartitionDateSource : public ::Amazon::Runtime::ConstantClass
	{
	public:
		static ::Amazon::S3::PartitionDateSource** StaticGet_EventTime()
		{
			return (::Amazon::S3::PartitionDateSource**)Il2CppClass::FromTypeDefinitionIndex(PartitionDateSource_TypeDefinitionIndex)->GetStaticField(0x40E8, 2);
		}
		static ::Amazon::S3::PartitionDateSource** StaticGet_DeliveryTime()
		{
			return (::Amazon::S3::PartitionDateSource**)Il2CppClass::FromTypeDefinitionIndex(PartitionDateSource_TypeDefinitionIndex)->GetStaticField(0x40F0, 2);
		}

		::System::Void _ctor(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_PARTITIONDATESOURCE__CTOR_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + AMAZON_S3_PARTITIONDATESOURCE__CCTOR_OFFSET))();
		}

		static ::Amazon::S3::PartitionDateSource* op_Implicit(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::PartitionDateSource*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_PARTITIONDATESOURCE_OP_IMPLICIT_OFFSET))(E195662459BB85EA);
		}

		static ::Amazon::S3::PartitionDateSource* FindValue(::System::String* E195662459BB85EA)
		{
			return ((::Amazon::S3::PartitionDateSource*(*)(::System::String*))((::PBYTE)hIl2Cpp + AMAZON_S3_PARTITIONDATESOURCE_FINDVALUE_OFFSET))(E195662459BB85EA);
		}
	};
}
