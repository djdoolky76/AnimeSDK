#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneUgcTileDecalModifyReq; }
namespace System { class String; }

#define PROTO_SCENEUGCTILEDECALMODIFYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE22A0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DE2910)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DE1F80)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DE2BD0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE2780)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DE2A60)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DE20C0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE2490)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DE1F40)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x6DE2680)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DE29E0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DE2870)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE22B0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DE29F0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DE2250)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DE2690)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DE20D0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DE2450)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x6DE2830)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DE2770)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DE2840)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DE2C60)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DE25B0)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DE2400)
#define PROTO_SCENEUGCTILEDECALMODIFYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DE23E0)

namespace Proto
{
	inline static constexpr unsigned int SceneUgcTileDecalModifyRsp_TypeDefinitionIndex = 27078;

	class SceneUgcTileDecalModifyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneUgcTileDecalModifyRsp_TypeDefinitionIndex)->GetStaticField(0x1AF08, 2);
		}
		::Proto::SceneUgcTileDecalModifyReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneUgcTileDecalModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::SceneUgcTileDecalModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneUgcTileDecalModifyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneUgcTileDecalModifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SceneUgcTileDecalModifyReq* get_Req()
		{
			return ((::Proto::SceneUgcTileDecalModifyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::SceneUgcTileDecalModifyRsp* CreateInstance()
		{
			return ((::Proto::SceneUgcTileDecalModifyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Req(::Proto::SceneUgcTileDecalModifyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyReq*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneUgcTileDecalModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneUgcTileDecalModifyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::SceneUgcTileDecalModifyRsp* Clone()
		{
			return ((::Proto::SceneUgcTileDecalModifyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneUgcTileDecalModifyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneUgcTileDecalModifyRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEUGCTILEDECALMODIFYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
