#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Google/Protobuf/WireFormat_WireType.h"
#include "unitysdk/HotProto/ProtoFieldType.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define HOTPROTO_PROTOFIELDINFO_GET_WIRETYPE_OFFSET UNITYSDK_OFFSET(0xB98ABD0)
#define HOTPROTO_PROTOFIELDINFO__CTOR_OFFSET UNITYSDK_OFFSET(0xB98ABC0)

namespace HotProto
{
	inline static constexpr unsigned int ProtoFieldInfo_TypeDefinitionIndex = 961;

	class ProtoFieldInfo : public ::System::Object
	{
	public:
		::System::String* MapValueMessageTypeName; // 0x10
		::System::String* Name; // 0x18
		::System::String* MessageTypeName; // 0x20
		::System::String* MapKeyType; // 0x28
		::System::String* MapValueType; // 0x30
		::HotProto::ProtoFieldType Type; // 0x38
		::System::Boolean IsMap; // 0x3C
		::System::Boolean IsRepeated; // 0x3D
		::System::Byte _padding0[0x2];
		::System::Int32 FieldNumber; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOFIELDINFO__CTOR_OFFSET))(this);
		}

		::Google::Protobuf::WireFormat_WireType get_WireType()
		{
			return ((::Google::Protobuf::WireFormat_WireType(*)(::PVOID))((::PBYTE)hIl2Cpp + HOTPROTO_PROTOFIELDINFO_GET_WIRETYPE_OFFSET))(this);
		}
	};
}
