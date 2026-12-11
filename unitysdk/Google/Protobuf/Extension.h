#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define GOOGLE_PROTOBUF_EXTENSION_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x13C7B9D0)

namespace Google::Protobuf
{
	inline static constexpr unsigned int Extension_TypeDefinitionIndex = 56152;

	class Extension : public ::System::Object
	{
	public:
		::System::Int32 _FieldNumber_k__BackingField; // 0x10

		::System::Int32 get_FieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + GOOGLE_PROTOBUF_EXTENSION_GET_FIELDNUMBER_OFFSET))(this);
		}
	};
}
