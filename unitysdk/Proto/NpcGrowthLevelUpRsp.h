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

#define PROTO_NPCGROWTHLEVELUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D74C10)
#define PROTO_NPCGROWTHLEVELUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D74A70)
#define PROTO_NPCGROWTHLEVELUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D74730)
#define PROTO_NPCGROWTHLEVELUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D749A0)
#define PROTO_NPCGROWTHLEVELUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D74610)
#define PROTO_NPCGROWTHLEVELUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D74550)
#define PROTO_NPCGROWTHLEVELUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D743F0)
#define PROTO_NPCGROWTHLEVELUPRSP_GET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0x6D74140)
#define PROTO_NPCGROWTHLEVELUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D74010)
#define PROTO_NPCGROWTHLEVELUPRSP_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6D74150)
#define PROTO_NPCGROWTHLEVELUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D74A30)
#define PROTO_NPCGROWTHLEVELUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D74C30)
#define PROTO_NPCGROWTHLEVELUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D74C70)
#define PROTO_NPCGROWTHLEVELUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D74C40)
#define PROTO_NPCGROWTHLEVELUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D74430)
#define PROTO_NPCGROWTHLEVELUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D746C0)
#define PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D74830)
#define PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D74160)
#define PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D73FD0)
#define PROTO_NPCGROWTHLEVELUPRSP_SET_CURLEVEL_OFFSET UNITYSDK_OFFSET(0x6D74130)
#define PROTO_NPCGROWTHLEVELUPRSP_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6D74C20)
#define PROTO_NPCGROWTHLEVELUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D747D0)
#define PROTO_NPCGROWTHLEVELUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D74400)
#define PROTO_NPCGROWTHLEVELUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D74DA0)
#define PROTO_NPCGROWTHLEVELUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D748D0)
#define PROTO_NPCGROWTHLEVELUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D747E0)
#define PROTO_NPCGROWTHLEVELUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D74710)

namespace Proto
{
	inline static constexpr unsigned int NpcGrowthLevelUpRsp_TypeDefinitionIndex = 26790;

	class NpcGrowthLevelUpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGrowthLevelUpRsp_TypeDefinitionIndex)->GetStaticField(0x139A8, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 curLevel_; // 0x24
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGrowthLevelUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CurLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_SET_CURLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_CurLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_GET_CURLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_GET_NPCID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcGrowthLevelUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcGrowthLevelUpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcGrowthLevelUpRsp* CreateInstance()
		{
			return ((::Proto::NpcGrowthLevelUpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcGrowthLevelUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcGrowthLevelUpRsp* Clone()
		{
			return ((::Proto::NpcGrowthLevelUpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcGrowthLevelUpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGrowthLevelUpRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGrowthLevelUpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGrowthLevelUpRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGROWTHLEVELUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
