#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Attribute.h"

#define PROTOBUF_PROTOMAPATTRIBUTE_GET_DISABLEMAP_OFFSET UNITYSDK_OFFSET(0x7FD1BE0)
#define PROTOBUF_PROTOMAPATTRIBUTE_GET_KEYFORMAT_OFFSET UNITYSDK_OFFSET(0x7FD1BA0)
#define PROTOBUF_PROTOMAPATTRIBUTE_GET_VALUEFORMAT_OFFSET UNITYSDK_OFFSET(0x7FD1BD0)
#define PROTOBUF_PROTOMAPATTRIBUTE_SET_DISABLEMAP_OFFSET UNITYSDK_OFFSET(0x7FD1BC0)
#define PROTOBUF_PROTOMAPATTRIBUTE_SET_KEYFORMAT_OFFSET UNITYSDK_OFFSET(0x7FD1BF0)
#define PROTOBUF_PROTOMAPATTRIBUTE_SET_VALUEFORMAT_OFFSET UNITYSDK_OFFSET(0x7FD1B90)
#define PROTOBUF_PROTOMAPATTRIBUTE__CTOR_OFFSET UNITYSDK_OFFSET(0x7FD1BB0)

namespace ProtoBuf
{
	inline static constexpr unsigned int ProtoMapAttribute_TypeDefinitionIndex = 40207;

	class ProtoMapAttribute : public ::System::Attribute
	{
	public:
		::ProtoBuf::DataFormat _KeyFormat_k__BackingField; // 0x10
		::System::Boolean _DisableMap_k__BackingField; // 0x14
		::System::Byte _padding0[0x3];
		::ProtoBuf::DataFormat _ValueFormat_k__BackingField; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE__CTOR_OFFSET))(this);
		}

		::System::Void set_ValueFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_SET_VALUEFORMAT_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::DataFormat get_KeyFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_GET_KEYFORMAT_OFFSET))(this);
		}

		::System::Void set_DisableMap(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_SET_DISABLEMAP_OFFSET))(this, E195662459BB85EA);
		}

		::ProtoBuf::DataFormat get_ValueFormat()
		{
			return ((::ProtoBuf::DataFormat(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_GET_VALUEFORMAT_OFFSET))(this);
		}

		::System::Boolean get_DisableMap()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_GET_DISABLEMAP_OFFSET))(this);
		}

		::System::Void set_KeyFormat(::ProtoBuf::DataFormat E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_PROTOMAPATTRIBUTE_SET_KEYFORMAT_OFFSET))(this, E195662459BB85EA);
		}
	};
}
