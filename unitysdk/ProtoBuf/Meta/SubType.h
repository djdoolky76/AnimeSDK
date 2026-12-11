#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ProtoBuf/DataFormat.h"
#include "unitysdk/System/Object.h"

namespace ProtoBuf::Meta { class MetaType; }
namespace ProtoBuf::Serializers { class IProtoSerializer; }

#define PROTOBUF_META_SUBTYPE_BUILDSERIALIZER_OFFSET UNITYSDK_OFFSET(0x69B2650)
#define PROTOBUF_META_SUBTYPE_GET_DERIVEDTYPE_OFFSET UNITYSDK_OFFSET(0x69B27B0)
#define PROTOBUF_META_SUBTYPE_GET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x69B27A0)
#define PROTOBUF_META_SUBTYPE_GET_SERIALIZER_OFFSET UNITYSDK_OFFSET(0x69B27C0)
#define PROTOBUF_META_SUBTYPE_SET_FIELDNUMBER_OFFSET UNITYSDK_OFFSET(0x69B2870)
#define PROTOBUF_META_SUBTYPE_THROWIFFROZEN_OFFSET UNITYSDK_OFFSET(0x69B2580)
#define PROTOBUF_META_SUBTYPE__CTOR_OFFSET UNITYSDK_OFFSET(0x69B27E0)

namespace ProtoBuf::Meta
{
	inline static constexpr unsigned int SubType_TypeDefinitionIndex = 32578;

	class SubType : public ::System::Object
	{
	public:
		::ProtoBuf::Serializers::IProtoSerializer* serializer; // 0x10
		::ProtoBuf::Meta::MetaType* derivedType; // 0x18
		::System::Int32 _fieldNumber; // 0x20
		::ProtoBuf::DataFormat dataFormat; // 0x24

		::System::Void _ctor(::System::Int32 F60D58D966CF3DC5, ::ProtoBuf::Meta::MetaType* EB9A73C68ED591B3, ::ProtoBuf::DataFormat FE25F91B8C8E97FF)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::ProtoBuf::Meta::MetaType*, ::ProtoBuf::DataFormat))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE__CTOR_OFFSET))(this, F60D58D966CF3DC5, EB9A73C68ED591B3, FE25F91B8C8E97FF);
		}

		::System::Void ThrowIfFrozen()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_THROWIFFROZEN_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* BuildSerializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_BUILDSERIALIZER_OFFSET))(this);
		}

		::System::Int32 get_FieldNumber()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_GET_FIELDNUMBER_OFFSET))(this);
		}

		::ProtoBuf::Meta::MetaType* get_DerivedType()
		{
			return ((::ProtoBuf::Meta::MetaType*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_GET_DERIVEDTYPE_OFFSET))(this);
		}

		::ProtoBuf::Serializers::IProtoSerializer* get_Serializer()
		{
			return ((::ProtoBuf::Serializers::IProtoSerializer*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_GET_SERIALIZER_OFFSET))(this);
		}

		::System::Void set_FieldNumber(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTOBUF_META_SUBTYPE_SET_FIELDNUMBER_OFFSET))(this, E195662459BB85EA);
		}
	};
}
