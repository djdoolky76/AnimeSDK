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

#define PROTO_PLAYERUPDATECURRENTTITLERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71DC910)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71DC670)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71DCA60)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71DCF80)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DCED0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71DCAF0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71DC920)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DCD10)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71DCB90)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71DCBD0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71DCBE0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DCA50)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71DD0A0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71DC930)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71DC840)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71DC6F0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71DCE50)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71DC8D0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71DC8A0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71DC8E0)
#define PROTO_PLAYERUPDATECURRENTTITLERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71DC980)
#define PROTO_PLAYERUPDATECURRENTTITLERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71DCE90)
#define PROTO_PLAYERUPDATECURRENTTITLERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71DCE30)

namespace Proto
{
	inline static constexpr unsigned int PlayerUpdateCurrentTitleRsp_TypeDefinitionIndex = 36451;

	class PlayerUpdateCurrentTitleRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerUpdateCurrentTitleRsp_TypeDefinitionIndex)->GetStaticField(0x1D198, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerUpdateCurrentTitleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PlayerUpdateCurrentTitleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerUpdateCurrentTitleRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerUpdateCurrentTitleRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PlayerUpdateCurrentTitleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerUpdateCurrentTitleRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerUpdateCurrentTitleRsp* CreateInstance()
		{
			return ((::Proto::PlayerUpdateCurrentTitleRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_CREATEINSTANCE_OFFSET))();
		}

		::Proto::PlayerUpdateCurrentTitleRsp* Clone()
		{
			return ((::Proto::PlayerUpdateCurrentTitleRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerUpdateCurrentTitleRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerUpdateCurrentTitleRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERUPDATECURRENTTITLERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
