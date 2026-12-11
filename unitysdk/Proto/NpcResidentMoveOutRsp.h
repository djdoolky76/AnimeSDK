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

#define PROTO_NPCRESIDENTMOVEOUTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF3500)
#define PROTO_NPCRESIDENTMOVEOUTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF3380)
#define PROTO_NPCRESIDENTMOVEOUTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF3A20)
#define PROTO_NPCRESIDENTMOVEOUTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF3DC0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF3CB0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF3970)
#define PROTO_NPCRESIDENTMOVEOUTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF3F90)
#define PROTO_NPCRESIDENTMOVEOUTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF3810)
#define PROTO_NPCRESIDENTMOVEOUTRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FF3BE0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF3930)
#define PROTO_NPCRESIDENTMOVEOUTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FF3DB0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF3E60)
#define PROTO_NPCRESIDENTMOVEOUTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF3BC0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF3AB0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF3D60)
#define PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF3C30)
#define PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF3650)
#define PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF3BF0)
#define PROTO_NPCRESIDENTMOVEOUTRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7FF3E50)
#define PROTO_NPCRESIDENTMOVEOUTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7FF3540)
#define PROTO_NPCRESIDENTMOVEOUTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF3510)
#define PROTO_NPCRESIDENTMOVEOUTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF3620)
#define PROTO_NPCRESIDENTMOVEOUTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF3550)
#define PROTO_NPCRESIDENTMOVEOUTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF34E0)
#define PROTO_NPCRESIDENTMOVEOUTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF3490)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutRsp_TypeDefinitionIndex = 40296;

	class NpcResidentMoveOutRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutRsp_TypeDefinitionIndex)->GetStaticField(0x13B18, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24

		::System::Void _ctor(::Proto::NpcResidentMoveOutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveOutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveOutRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::NpcResidentMoveOutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcResidentMoveOutRsp* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveOutRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveOutRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveOutRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::NpcResidentMoveOutRsp* Clone()
		{
			return ((::Proto::NpcResidentMoveOutRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveOutRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveOutRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
