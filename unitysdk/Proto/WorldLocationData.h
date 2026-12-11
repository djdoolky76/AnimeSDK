#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Vector; }
namespace System { class String; }

#define PROTO_WORLDLOCATIONDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8101730)
#define PROTO_WORLDLOCATIONDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8101370)
#define PROTO_WORLDLOCATIONDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8101B80)
#define PROTO_WORLDLOCATIONDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x81014F0)
#define PROTO_WORLDLOCATIONDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8101D20)
#define PROTO_WORLDLOCATIONDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8101740)
#define PROTO_WORLDLOCATIONDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8101B40)
#define PROTO_WORLDLOCATIONDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8101920)
#define PROTO_WORLDLOCATIONDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8102050)
#define PROTO_WORLDLOCATIONDATA_GET_POSITION_OFFSET UNITYSDK_OFFSET(0x8101B30)
#define PROTO_WORLDLOCATIONDATA_GET_ROTATION_OFFSET UNITYSDK_OFFSET(0x81014A0)
#define PROTO_WORLDLOCATIONDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8101DF0)
#define PROTO_WORLDLOCATIONDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8101600)
#define PROTO_WORLDLOCATIONDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8101540)
#define PROTO_WORLDLOCATIONDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8101D90)
#define PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8102080)
#define PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8101A10)
#define PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8101B50)
#define PROTO_WORLDLOCATIONDATA_SET_POSITION_OFFSET UNITYSDK_OFFSET(0x81014E0)
#define PROTO_WORLDLOCATIONDATA_SET_ROTATION_OFFSET UNITYSDK_OFFSET(0x81013F0)
#define PROTO_WORLDLOCATIONDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81014B0)
#define PROTO_WORLDLOCATIONDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x81019E0)
#define PROTO_WORLDLOCATIONDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x8101400)
#define PROTO_WORLDLOCATIONDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8101590)
#define PROTO_WORLDLOCATIONDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8101DD0)

namespace Proto
{
	inline static constexpr unsigned int WorldLocationData_TypeDefinitionIndex = 27662;

	class WorldLocationData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldLocationData_TypeDefinitionIndex)->GetStaticField(0x12A38, 2);
		}
		::Proto::Vector* position_; // 0x20
		::Proto::Vector* rotation_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Rotation(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_SET_ROTATION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::Vector* get_Rotation()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_GET_ROTATION_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Position(::Proto::Vector* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Vector*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_SET_POSITION_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldLocationData* Clone()
		{
			return ((::Proto::WorldLocationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldLocationData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Vector* get_Position()
		{
			return ((::Proto::Vector*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_GET_POSITION_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldLocationData* CreateInstance()
		{
			return ((::Proto::WorldLocationData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldLocationData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldLocationData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::WorldLocationData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldLocationData*))((::PBYTE)hIl2Cpp + PROTO_WORLDLOCATIONDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
