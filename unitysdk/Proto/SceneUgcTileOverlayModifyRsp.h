#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneUgcTileOverlayModifyReq; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66E9BB0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66EA050)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66E9E50)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66E9FC0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E94B0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66E99F0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66EA2A0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E9720)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66E9E10)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x66E9840)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E96D0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66E9BC0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E9850)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66E9980)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66E9560)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66E95D0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66EA120)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66E96E0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x66E96B0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66E96C0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66E9F90)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66E9DE0)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66E9D10)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66E9C60)
#define PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66E95B0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileOverlayModifyRsp_TypeDefinitionIndex = 31131;

	class SceneUgcTileOverlayModifyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileOverlayModifyRsp_TypeDefinitionIndex)->GetStaticField(0x16900, 2);
		}
		::Proto::SceneUgcTileOverlayModifyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcTileOverlayModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP__CCTOR_OFFSET))();
		}

		static ::Proto::SceneUgcTileOverlayModifyRsp* CreateInstance()
		{
			return ((::Proto::SceneUgcTileOverlayModifyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Req(::Proto::SceneUgcTileOverlayModifyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneUgcTileOverlayModifyReq* get_Req()
		{
			return ((::Proto::SceneUgcTileOverlayModifyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::SceneUgcTileOverlayModifyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileOverlayModifyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileOverlayModifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcTileOverlayModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneUgcTileOverlayModifyRsp* Clone()
		{
			return ((::Proto::SceneUgcTileOverlayModifyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SceneUgcTileOverlayModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileOverlayModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileOverlayModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEOVERLAYMODIFYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
