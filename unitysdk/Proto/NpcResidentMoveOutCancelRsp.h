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

#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6428150)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6428170)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6427C20)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6428280)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6427CB0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6427B70)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64284B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6427E90)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x64284A0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6428100)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6428140)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64280E0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6427FB0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6428310)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6427D60)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6427DD0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64284F0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6427E50)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6428160)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64286B0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64284C0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6428470)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6427AA0)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6428420)
#define PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6427DB0)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutCancelRsp_TypeDefinitionIndex = 29608;

	class NpcResidentMoveOutCancelRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutCancelRsp_TypeDefinitionIndex)->GetStaticField(0x14318, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::Int32 retcode_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResidentMoveOutCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveOutCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcResidentMoveOutCancelRsp* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveOutCancelRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcResidentMoveOutCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveOutCancelRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveOutCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcResidentMoveOutCancelRsp* Clone()
		{
			return ((::Proto::NpcResidentMoveOutCancelRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveOutCancelRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveOutCancelRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveOutCancelRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTCANCELRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
