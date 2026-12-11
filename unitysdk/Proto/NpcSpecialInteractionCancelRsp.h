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

#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DF00A0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DF01F0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DEF8F0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6DF00B0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEFFC0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DEF850)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DF01D0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEF9D0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DEFD70)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DF01E0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DEFAF0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEF980)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DEFE00)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DEFDB0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DEFF60)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DEFC20)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DEF990)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6DEF840)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DF0270)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DF0070)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DF02A0)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DEFF40)
#define PROTO_NPCSPECIALINTERACTIONCANCELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6DEFF00)

namespace Proto
{
	inline static constexpr unsigned int NpcSpecialInteractionCancelRsp_TypeDefinitionIndex = 34614;

	class NpcSpecialInteractionCancelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcSpecialInteractionCancelRsp_TypeDefinitionIndex)->GetStaticField(0x13C20, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::NpcSpecialInteractionCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP__CCTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcSpecialInteractionCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcSpecialInteractionCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcSpecialInteractionCancelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcSpecialInteractionCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcSpecialInteractionCancelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::NpcSpecialInteractionCancelRsp* CreateInstance()
		{
			return ((::Proto::NpcSpecialInteractionCancelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcSpecialInteractionCancelRsp* Clone()
		{
			return ((::Proto::NpcSpecialInteractionCancelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcSpecialInteractionCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcSpecialInteractionCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCSPECIALINTERACTIONCANCELRSP_TOSTRING_OFFSET))(this);
		}
	};
}
