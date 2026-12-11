#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcMoveOutFurniturePolicy.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_NPCRESIDENTMOVEOUTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6260F40)
#define PROTO_NPCRESIDENTMOVEOUTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6261890)
#define PROTO_NPCRESIDENTMOVEOUTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6261000)
#define PROTO_NPCRESIDENTMOVEOUTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6261690)
#define PROTO_NPCRESIDENTMOVEOUTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62614B0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6260F50)
#define PROTO_NPCRESIDENTMOVEOUTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x62612A0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6261180)
#define PROTO_NPCRESIDENTMOVEOUTREQ_GET_FURNITUREPOLICY_OFFSET UNITYSDK_OFFSET(0x6261130)
#define PROTO_NPCRESIDENTMOVEOUTREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x62619D0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62612C0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6261560)
#define PROTO_NPCRESIDENTMOVEOUTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6261090)
#define PROTO_NPCRESIDENTMOVEOUTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62613A0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62610E0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62619E0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6261720)
#define PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6261140)
#define PROTO_NPCRESIDENTMOVEOUTREQ_SET_FURNITUREPOLICY_OFFSET UNITYSDK_OFFSET(0x62612B0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x62619C0)
#define PROTO_NPCRESIDENTMOVEOUTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6261320)
#define PROTO_NPCRESIDENTMOVEOUTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x62610B0)
#define PROTO_NPCRESIDENTMOVEOUTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6261A60)
#define PROTO_NPCRESIDENTMOVEOUTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6261350)
#define PROTO_NPCRESIDENTMOVEOUTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6261300)

namespace Proto
{
	inline static constexpr unsigned int NpcResidentMoveOutReq_TypeDefinitionIndex = 26212;

	class NpcResidentMoveOutReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResidentMoveOutReq_TypeDefinitionIndex)->GetStaticField(0x121A0, 2);
		}
		::Proto::NpcMoveOutFurniturePolicy furniturePolicy_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResidentMoveOutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResidentMoveOutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcResidentMoveOutReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResidentMoveOutReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResidentMoveOutReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcMoveOutFurniturePolicy get_FurniturePolicy()
		{
			return ((::Proto::NpcMoveOutFurniturePolicy(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_GET_FURNITUREPOLICY_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcResidentMoveOutReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResidentMoveOutReq*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FurniturePolicy(::Proto::NpcMoveOutFurniturePolicy E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcMoveOutFurniturePolicy))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_SET_FURNITUREPOLICY_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResidentMoveOutReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResidentMoveOutReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcResidentMoveOutReq* CreateInstance()
		{
			return ((::Proto::NpcResidentMoveOutReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcResidentMoveOutReq* Clone()
		{
			return ((::Proto::NpcResidentMoveOutReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESIDENTMOVEOUTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
