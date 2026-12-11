#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRBARGAINFINISHRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7323AF0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7323FB0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7323940)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7323D50)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7324260)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7323780)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7323A80)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7324140)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7323E70)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7323E80)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7323A90)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7323ED0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73245B0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7324360)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7323710)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7324310)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73244A0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7323B00)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7324100)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7324490)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7323EC0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_UPDATEAFFAIRDATA_OFFSET UNITYSDK_OFFSET(0x7323930)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7324580)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7323AC0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7323EE0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7323DE0)
#define PROTO_NPCAFFAIRBARGAINFINISHRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7323AA0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairBargainFinishRsp_TypeDefinitionIndex = 27176;

	class NpcAffairBargainFinishRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairBargainFinishRsp_TypeDefinitionIndex)->GetStaticField(0x13650, 2);
		}
		::Proto::AffairData* updateAffairData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairBargainFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcAffairBargainFinishRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_UpdateAffairData(::Proto::AffairData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairData*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_UPDATEAFFAIRDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::NpcAffairBargainFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairBargainFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAffairBargainFinishRsp* Clone()
		{
			return ((::Proto::NpcAffairBargainFinishRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::AffairData* get_UpdateAffairData()
		{
			return ((::Proto::AffairData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_UPDATEAFFAIRDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::NpcAffairBargainFinishRsp* CreateInstance()
		{
			return ((::Proto::NpcAffairBargainFinishRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairBargainFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairBargainFinishRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairBargainFinishRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairBargainFinishRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairBargainFinishRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRBARGAINFINISHRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
