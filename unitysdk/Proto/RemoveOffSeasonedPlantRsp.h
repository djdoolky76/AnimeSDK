#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RemoveOffSeasonedPlantReq; }
namespace System { class String; }

#define PROTO_REMOVEOFFSEASONEDPLANTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81FAD00)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81FAEA0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81FB110)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81FB510)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81FB260)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81FB660)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81FB100)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81FAD10)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81FAC90)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x81FAE90)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81FAA80)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81FAB60)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81FAAC0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81FB5A0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81FB310)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81FB360)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81FAF70)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81FAE50)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x81FB250)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81FB0F0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81FAA90)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81FACD0)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81FB440)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81FB610)
#define PROTO_REMOVEOFFSEASONEDPLANTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81FAE30)

namespace Proto
{
	inline static constexpr unsigned int RemoveOffSeasonedPlantRsp_TypeDefinitionIndex = 28269;

	class RemoveOffSeasonedPlantRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RemoveOffSeasonedPlantRsp_TypeDefinitionIndex)->GetStaticField(0x1DB18, 2);
		}
		::Proto::RemoveOffSeasonedPlantReq* req_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::RemoveOffSeasonedPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RemoveOffSeasonedPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RemoveOffSeasonedPlantReq* get_Req()
		{
			return ((::Proto::RemoveOffSeasonedPlantReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_GET_REQ_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::RemoveOffSeasonedPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Req(::Proto::RemoveOffSeasonedPlantReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantReq*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RemoveOffSeasonedPlantRsp* CreateInstance()
		{
			return ((::Proto::RemoveOffSeasonedPlantRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RemoveOffSeasonedPlantRsp* Clone()
		{
			return ((::Proto::RemoveOffSeasonedPlantRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RemoveOffSeasonedPlantRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::RemoveOffSeasonedPlantRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RemoveOffSeasonedPlantRsp*&))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::RemoveOffSeasonedPlantRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RemoveOffSeasonedPlantRsp*))((::PBYTE)hIl2Cpp + PROTO_REMOVEOFFSEASONEDPLANTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
