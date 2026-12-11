#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class EntityData; }
namespace Proto { class MapPlantReq; }
namespace System { class String; }

#define PROTO_MAPPLANTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x631C320)
#define PROTO_MAPPLANTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x631D020)
#define PROTO_MAPPLANTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x631CA70)
#define PROTO_MAPPLANTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x631CC50)
#define PROTO_MAPPLANTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631C200)
#define PROTO_MAPPLANTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x631C0E0)
#define PROTO_MAPPLANTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x631CA30)
#define PROTO_MAPPLANTRSP_GET_BACK_OFFSET UNITYSDK_OFFSET(0x631CE90)
#define PROTO_MAPPLANTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631C900)
#define PROTO_MAPPLANTRSP_GET_ENTITY_OFFSET UNITYSDK_OFFSET(0x631CA20)
#define PROTO_MAPPLANTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x631C620)
#define PROTO_MAPPLANTRSP_GET_PLANTREQ_OFFSET UNITYSDK_OFFSET(0x631CCC0)
#define PROTO_MAPPLANTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x631C330)
#define PROTO_MAPPLANTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x631CEA0)
#define PROTO_MAPPLANTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x631CCD0)
#define PROTO_MAPPLANTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x631BF50)
#define PROTO_MAPPLANTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631C2B0)
#define PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x631C4C0)
#define PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x631C660)
#define PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631CFE0)
#define PROTO_MAPPLANTRSP_SET_BACK_OFFSET UNITYSDK_OFFSET(0x631C600)
#define PROTO_MAPPLANTRSP_SET_ENTITY_OFFSET UNITYSDK_OFFSET(0x631C610)
#define PROTO_MAPPLANTRSP_SET_PLANTREQ_OFFSET UNITYSDK_OFFSET(0x631CC40)
#define PROTO_MAPPLANTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x631CFD0)
#define PROTO_MAPPLANTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631C340)
#define PROTO_MAPPLANTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x631CA40)
#define PROTO_MAPPLANTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x631CDC0)
#define PROTO_MAPPLANTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x631C370)
#define PROTO_MAPPLANTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x631C300)

namespace Proto
{
	inline static constexpr unsigned int MapPlantRsp_TypeDefinitionIndex = 28968;

	class MapPlantRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(MapPlantRsp_TypeDefinitionIndex)->GetStaticField(0x127B0, 2);
		}
		::Proto::MapPlantReq* plantReq_; // 0x20
		::Proto::EntityData* entity_; // 0x28
		::System::Int32 retcode_; // 0x30
		::System::Boolean back_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::MapPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::MapPlantRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::MapPlantRsp* CreateInstance()
		{
			return ((::Proto::MapPlantRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Back(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_SET_BACK_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Entity(::Proto::EntityData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EntityData*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_SET_ENTITY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::EntityData* get_Entity()
		{
			return ((::Proto::EntityData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_ENTITY_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::MapPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::MapPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::MapPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PlantReq(::Proto::MapPlantReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantReq*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_SET_PLANTREQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::MapPlantRsp* Clone()
		{
			return ((::Proto::MapPlantRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::MapPlantRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::MapPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::MapPlantReq* get_PlantReq()
		{
			return ((::Proto::MapPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_PLANTREQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::MapPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::MapPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_Back()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_GET_BACK_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_MAPPLANTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
