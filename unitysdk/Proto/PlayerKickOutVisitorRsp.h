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

#define PROTO_PLAYERKICKOUTVISITORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEA3F0)
#define PROTO_PLAYERKICKOUTVISITORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FEAD70)
#define PROTO_PLAYERKICKOUTVISITORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FEA360)
#define PROTO_PLAYERKICKOUTVISITORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FEA900)
#define PROTO_PLAYERKICKOUTVISITORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FEAC80)
#define PROTO_PLAYERKICKOUTVISITORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FEA2C0)
#define PROTO_PLAYERKICKOUTVISITORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FEAD30)
#define PROTO_PLAYERKICKOUTVISITORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEA440)
#define PROTO_PLAYERKICKOUTVISITORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FEABE0)
#define PROTO_PLAYERKICKOUTVISITORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FEAB60)
#define PROTO_PLAYERKICKOUTVISITORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FEABD0)
#define PROTO_PLAYERKICKOUTVISITORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FEA6D0)
#define PROTO_PLAYERKICKOUTVISITORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FEAA20)
#define PROTO_PLAYERKICKOUTVISITORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FEAB70)
#define PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FEAC20)
#define PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FEA580)
#define PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FEA400)
#define PROTO_PLAYERKICKOUTVISITORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FEABC0)
#define PROTO_PLAYERKICKOUTVISITORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FEAD40)
#define PROTO_PLAYERKICKOUTVISITORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FEA800)
#define PROTO_PLAYERKICKOUTVISITORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FEA830)
#define PROTO_PLAYERKICKOUTVISITORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FEAB20)
#define PROTO_PLAYERKICKOUTVISITORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FEA560)

namespace Proto
{
	inline static constexpr unsigned int PlayerKickOutVisitorRsp_TypeDefinitionIndex = 40275;

	class PlayerKickOutVisitorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerKickOutVisitorRsp_TypeDefinitionIndex)->GetStaticField(0x1F9E0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerKickOutVisitorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerKickOutVisitorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerKickOutVisitorRsp* Clone()
		{
			return ((::Proto::PlayerKickOutVisitorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerKickOutVisitorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerKickOutVisitorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerKickOutVisitorRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::PlayerKickOutVisitorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerKickOutVisitorRsp* CreateInstance()
		{
			return ((::Proto::PlayerKickOutVisitorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerKickOutVisitorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerKickOutVisitorRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERKICKOUTVISITORRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
