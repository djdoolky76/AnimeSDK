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

#define PROTO_NPCDECORATEINDOORRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x704DD10)
#define PROTO_NPCDECORATEINDOORRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x704DE40)
#define PROTO_NPCDECORATEINDOORRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x704DA90)
#define PROTO_NPCDECORATEINDOORRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x704E4A0)
#define PROTO_NPCDECORATEINDOORRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704DFF0)
#define PROTO_NPCDECORATEINDOORRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x704DC60)
#define PROTO_NPCDECORATEINDOORRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x704DD70)
#define PROTO_NPCDECORATEINDOORRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704DB40)
#define PROTO_NPCDECORATEINDOORRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x704DD20)
#define PROTO_NPCDECORATEINDOORRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x704DD00)
#define PROTO_NPCDECORATEINDOORRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x704E360)
#define PROTO_NPCDECORATEINDOORRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x704DD60)
#define PROTO_NPCDECORATEINDOORRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x704E260)
#define PROTO_NPCDECORATEINDOORRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x704DD80)
#define PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x704DEC0)
#define PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x704E110)
#define PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x704E0A0)
#define PROTO_NPCDECORATEINDOORRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x704E490)
#define PROTO_NPCDECORATEINDOORRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x704DE10)
#define PROTO_NPCDECORATEINDOORRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x704E0E0)
#define PROTO_NPCDECORATEINDOORRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x704DF20)
#define PROTO_NPCDECORATEINDOORRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x704DDD0)
#define PROTO_NPCDECORATEINDOORRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x704DB20)

namespace Proto
{
	inline static constexpr unsigned int NpcDecorateIndoorRsp_TypeDefinitionIndex = 35517;

	class NpcDecorateIndoorRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDecorateIndoorRsp_TypeDefinitionIndex)->GetStaticField(0x13828, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDecorateIndoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcDecorateIndoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::NpcDecorateIndoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcDecorateIndoorRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDecorateIndoorRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDecorateIndoorRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcDecorateIndoorRsp* CreateInstance()
		{
			return ((::Proto::NpcDecorateIndoorRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcDecorateIndoorRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDecorateIndoorRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcDecorateIndoorRsp* Clone()
		{
			return ((::Proto::NpcDecorateIndoorRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDECORATEINDOORRSP_CLONE_OFFSET))(this);
		}
	};
}
