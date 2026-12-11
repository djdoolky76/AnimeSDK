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

#define PROTO_NPCRESETORIGINALOUTFITSRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7056B10)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7057070)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70574C0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7056B50)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7056F00)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7056FC0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7056AD0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7057390)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7056FB0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7057580)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70574B0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7057550)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70569A0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7056BE0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7056D40)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7056D90)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7057190)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7057350)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7057570)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7057180)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7056B20)
#define PROTO_NPCRESETORIGINALOUTFITSRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7056AE0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7056E10)
#define PROTO_NPCRESETORIGINALOUTFITSRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7056CF0)
#define PROTO_NPCRESETORIGINALOUTFITSRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7056EE0)

namespace Proto
{
	inline static constexpr unsigned int NpcResetOriginalOutfitsRsp_TypeDefinitionIndex = 35540;

	class NpcResetOriginalOutfitsRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcResetOriginalOutfitsRsp_TypeDefinitionIndex)->GetStaticField(0x13AE8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcResetOriginalOutfitsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::NpcResetOriginalOutfitsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcResetOriginalOutfitsRsp* Clone()
		{
			return ((::Proto::NpcResetOriginalOutfitsRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcResetOriginalOutfitsRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcResetOriginalOutfitsRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcResetOriginalOutfitsRsp* CreateInstance()
		{
			return ((::Proto::NpcResetOriginalOutfitsRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcResetOriginalOutfitsRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::NpcResetOriginalOutfitsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcResetOriginalOutfitsRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcResetOriginalOutfitsRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCRESETORIGINALOUTFITSRSP_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
