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

#define PROTO_NPCFAVORLEVELUNLOCKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64713A0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6471D80)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6471300)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6471970)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64716C0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6471C70)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64712F0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6471850)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6471D60)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64717D0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64713B0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_GET_TARGETLEVEL_OFFSET UNITYSDK_OFFSET(0x64717C0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6471D30)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6471B40)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6471A00)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6471770)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6471F50)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6471430)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6471810)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6471B30)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6471D70)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_SET_TARGETLEVEL_OFFSET UNITYSDK_OFFSET(0x6471B20)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64720C0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6471F20)
#define PROTO_NPCFAVORLEVELUNLOCKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6471FF0)
#define PROTO_NPCFAVORLEVELUNLOCKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6471410)
#define PROTO_NPCFAVORLEVELUNLOCKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64713C0)

namespace Proto
{
	inline static constexpr unsigned int NpcFavorLevelUnlockRsp_TypeDefinitionIndex = 29652;

	class NpcFavorLevelUnlockRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFavorLevelUnlockRsp_TypeDefinitionIndex)->GetStaticField(0x138F0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt32 targetLevel_; // 0x28

		::System::Void _ctor(::Proto::NpcFavorLevelUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP__CCTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcFavorLevelUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFavorLevelUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcFavorLevelUnlockRsp* CreateInstance()
		{
			return ((::Proto::NpcFavorLevelUnlockRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_TargetLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_GET_TARGETLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::NpcFavorLevelUnlockRsp* Clone()
		{
			return ((::Proto::NpcFavorLevelUnlockRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_TargetLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_SET_TARGETLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcFavorLevelUnlockRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFavorLevelUnlockRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFavorLevelUnlockRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::NpcFavorLevelUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFavorLevelUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFavorLevelUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFAVORLEVELUNLOCKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
