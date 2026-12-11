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

#define PROTO_GACHAHISTORYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6797580)
#define PROTO_GACHAHISTORYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6797590)
#define PROTO_GACHAHISTORYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6796E80)
#define PROTO_GACHAHISTORYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6796AF0)
#define PROTO_GACHAHISTORYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6797450)
#define PROTO_GACHAHISTORYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6796D90)
#define PROTO_GACHAHISTORYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6797CE0)
#define PROTO_GACHAHISTORYRSP_GET_CURSORID_OFFSET UNITYSDK_OFFSET(0x6796AE0)
#define PROTO_GACHAHISTORYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6797CF0)
#define PROTO_GACHAHISTORYRSP_GET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x6797E10)
#define PROTO_GACHAHISTORYRSP_GET_HASMORE_OFFSET UNITYSDK_OFFSET(0x6797EA0)
#define PROTO_GACHAHISTORYRSP_GET_HISTORYJSON_OFFSET UNITYSDK_OFFSET(0x6796FD0)
#define PROTO_GACHAHISTORYRSP_GET_NEXTCURSORID_OFFSET UNITYSDK_OFFSET(0x6797800)
#define PROTO_GACHAHISTORYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6797E20)
#define PROTO_GACHAHISTORYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6797810)
#define PROTO_GACHAHISTORYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6797780)
#define PROTO_GACHAHISTORYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67970B0)
#define PROTO_GACHAHISTORYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6796BC0)
#define PROTO_GACHAHISTORYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67973F0)
#define PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67971E0)
#define PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6797850)
#define PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6797E60)
#define PROTO_GACHAHISTORYRSP_SET_CURSORID_OFFSET UNITYSDK_OFFSET(0x6796F30)
#define PROTO_GACHAHISTORYRSP_SET_GACHAPOOLID_OFFSET UNITYSDK_OFFSET(0x6796AD0)
#define PROTO_GACHAHISTORYRSP_SET_HASMORE_OFFSET UNITYSDK_OFFSET(0x6797770)
#define PROTO_GACHAHISTORYRSP_SET_HISTORYJSON_OFFSET UNITYSDK_OFFSET(0x6796F80)
#define PROTO_GACHAHISTORYRSP_SET_NEXTCURSORID_OFFSET UNITYSDK_OFFSET(0x67973A0)
#define PROTO_GACHAHISTORYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6797440)
#define PROTO_GACHAHISTORYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6797820)
#define PROTO_GACHAHISTORYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6797550)
#define PROTO_GACHAHISTORYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6796FE0)
#define PROTO_GACHAHISTORYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6796D10)
#define PROTO_GACHAHISTORYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6797520)

namespace Proto
{
	inline static constexpr unsigned int GachaHistoryRsp_TypeDefinitionIndex = 31585;

	class GachaHistoryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GachaHistoryRsp_TypeDefinitionIndex)->GetStaticField(0x16E48, 2);
		}
		::System::String* nextCursorId_; // 0x20
		::System::String* historyJson_; // 0x28
		::System::String* cursorId_; // 0x30
		::System::Boolean hasMore_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 gachaPoolId_; // 0x3C
		::System::Int32 retcode_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GachaHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GachaPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_GACHAPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CursorId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_CURSORID_OFFSET))(this);
		}

		::Proto::GachaHistoryRsp* Clone()
		{
			return ((::Proto::GachaHistoryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GachaHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CursorId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_CURSORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_HistoryJson(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_HISTORYJSON_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_HistoryJson()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_HISTORYJSON_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GachaHistoryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaHistoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::GachaHistoryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GachaHistoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GachaHistoryRsp* CreateInstance()
		{
			return ((::Proto::GachaHistoryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_HasMore(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_HASMORE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::GachaHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GachaHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_NextCursorId()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_NEXTCURSORID_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GachaHistoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GachaHistoryRsp*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_GachaPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_GACHAPOOLID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_NextCursorId(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_SET_NEXTCURSORID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_HasMore()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GACHAHISTORYRSP_GET_HASMORE_OFFSET))(this);
		}
	};
}
