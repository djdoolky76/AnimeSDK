#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEMESSAGEFIELDS_OFFSET UNITYSDK_OFFSET(0x13C5CA50)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEPRIMITIVEFIELDS_OFFSET UNITYSDK_OFFSET(0x13C5CA70)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEREPEATEDFIELDS_OFFSET UNITYSDK_OFFSET(0x13C5CA60)
#define GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS__CTOR_OFFSET UNITYSDK_OFFSET(0x13C5C820)

namespace Google::Protobuf::WellKnownTypes
{
	inline static constexpr unsigned int FieldMask_MergeOptions_TypeDefinitionIndex = 56055;

	class FieldMask_MergeOptions : public ::System::Object
	{
	public:
		::System::Boolean _ReplacePrimitiveFields_k__BackingField; // 0x10
		::System::Boolean _ReplaceRepeatedFields_k__BackingField; // 0x11
		::System::Boolean _ReplaceMessageFields_k__BackingField; // 0x12

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS__CTOR_OFFSET))(this);
		}

		::System::Boolean get_ReplaceMessageFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEMESSAGEFIELDS_OFFSET))(this);
		}

		::System::Boolean get_ReplaceRepeatedFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEREPEATEDFIELDS_OFFSET))(this);
		}

		::System::Boolean get_ReplacePrimitiveFields()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_WELLKNOWNTYPES_FIELDMASK_MERGEOPTIONS_GET_REPLACEPRIMITIVEFIELDS_OFFSET))(this);
		}
	};
}
