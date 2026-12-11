#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_WORLDTIMEBEOCCUPIEDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D6C240)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D6C250)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D6BD00)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D6BDA0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D6C180)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D6BC60)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D6BD90)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_CURACTIVEOCCUPYID_OFFSET UNITYSDK_OFFSET(0x7D6BC50)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D6BB50)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D6C470)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D6C400)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D6C2D0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D6BE80)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D6BC10)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D6C410)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D6BFA0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D6BB20)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_SET_CURACTIVEOCCUPYID_OFFSET UNITYSDK_OFFSET(0x7D6BB10)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D6C150)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D6C210)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D6C0B0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D6C1F0)
#define PROTO_WORLDTIMEBEOCCUPIEDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D6BF60)

namespace Proto
{
	inline static constexpr unsigned int WorldTimeBeOccupiedData_TypeDefinitionIndex = 39047;

	class WorldTimeBeOccupiedData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTimeBeOccupiedData_TypeDefinitionIndex)->GetStaticField(0x17A78, 2);
		}
		::System::UInt32 curActiveOccupyId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldTimeBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_CurActiveOccupyId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_SET_CURACTIVEOCCUPYID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTimeBeOccupiedData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTimeBeOccupiedData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_CurActiveOccupyId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_CURACTIVEOCCUPYID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTimeBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WorldTimeBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldTimeBeOccupiedData* Clone()
		{
			return ((::Proto::WorldTimeBeOccupiedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::WorldTimeBeOccupiedData* CreateInstance()
		{
			return ((::Proto::WorldTimeBeOccupiedData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldTimeBeOccupiedData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::WorldTimeBeOccupiedData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTIMEBEOCCUPIEDDATA_GET_PARSER_OFFSET))();
		}
	};
}
