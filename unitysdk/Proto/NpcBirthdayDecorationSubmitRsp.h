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

#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x715CCC0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x715CCD0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x715D450)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x715CA70)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715D1C0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x715D120)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x715CFE0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715CE80)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x715D410)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x715CD60)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x715CFF0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x715CFA0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x715CB90)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x715D270)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x715D4E0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x715D2C0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x715CE40)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x715CD50)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x715CFB0)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x715CC90)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x715CD70)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x715CA50)
#define PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x715CA10)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayDecorationSubmitRsp_TypeDefinitionIndex = 36117;

	class NpcBirthdayDecorationSubmitRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayDecorationSubmitRsp_TypeDefinitionIndex)->GetStaticField(0x13738, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::NpcBirthdayDecorationSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::NpcBirthdayDecorationSubmitRsp* Clone()
		{
			return ((::Proto::NpcBirthdayDecorationSubmitRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcBirthdayDecorationSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcBirthdayDecorationSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcBirthdayDecorationSubmitRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcBirthdayDecorationSubmitRsp* CreateInstance()
		{
			return ((::Proto::NpcBirthdayDecorationSubmitRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBirthdayDecorationSubmitRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBirthdayDecorationSubmitRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcBirthdayDecorationSubmitRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayDecorationSubmitRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDECORATIONSUBMITRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
