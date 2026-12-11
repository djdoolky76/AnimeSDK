#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace Proto { class TileOverlayData; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FEB850)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FEBA00)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FEC5F0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6FEC800)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FEBE60)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FEB960)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FEB9F0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x6FEC7C0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEC1F0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x6FEBFB0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FEBF70)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6FEBE20)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FEC4C0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FEBBD0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FEB860)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FEBF10)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FEC320)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FEBFC0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FEC1B0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x6FEBF60)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x6FEBBC0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x6FEC310)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FEBE30)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FEC7D0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FEBD50)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FEBBA0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6FEBAF0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileOverlayModifyReq_TypeDefinitionIndex = 35282;

	class SceneUgcTileOverlayModifyReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileOverlayModifyReq_TypeDefinitionIndex)->GetStaticField(0x1BF40, 2);
		}
		::Proto::TileOverlayData* data_; // 0x20
		::Proto::SceneIndex* index_; // 0x28
		::System::UInt32 sourceType_; // 0x30

		::System::Void _ctor(::Proto::SceneUgcTileOverlayModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneUgcTileOverlayModifyReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::SceneUgcTileOverlayModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Index(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SceneUgcTileOverlayModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SourceType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::SceneUgcTileOverlayModifyReq* CreateInstance()
		{
			return ((::Proto::SceneUgcTileOverlayModifyReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Data(::Proto::TileOverlayData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TileOverlayData*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_PARSER_OFFSET))();
		}

		::Proto::SceneIndex* get_Index()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_INDEX_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileOverlayModifyReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileOverlayModifyReq*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SourceType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileOverlayModifyReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::TileOverlayData* get_Data()
		{
			return ((::Proto::TileOverlayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_GET_DATA_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SceneUgcTileOverlayModifyReq* Clone()
		{
			return ((::Proto::SceneUgcTileOverlayModifyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
