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

#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8FF00)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E8FCB0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E8FF30)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7E8F730)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8FE50)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E8FBF0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E8F710)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E8FAB0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7E8F470)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E8FF10)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E8FFD0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E90130)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E8F980)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E8F440)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E8F7C0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E8F930)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E90050)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E8F480)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E900F0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7E90040)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7E8FF20)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7E8F720)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E90140)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E90010)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E8F370)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E8F8E0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7E8FBD0)

namespace Proto
{
	inline static constexpr unsigned int NpcFinishFavorLockPopupRsp_TypeDefinitionIndex = 27543;

	class NpcFinishFavorLockPopupRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFinishFavorLockPopupRsp_TypeDefinitionIndex)->GetStaticField(0x13908, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24
		::System::UInt32 favorLevel_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFinishFavorLockPopupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcFinishFavorLockPopupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_FAVORLEVEL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcFinishFavorLockPopupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcFinishFavorLockPopupRsp* Clone()
		{
			return ((::Proto::NpcFinishFavorLockPopupRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFinishFavorLockPopupRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFinishFavorLockPopupRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcFinishFavorLockPopupRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcFinishFavorLockPopupRsp* CreateInstance()
		{
			return ((::Proto::NpcFinishFavorLockPopupRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFinishFavorLockPopupRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_FavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_SET_FAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPRSP_TOSTRING_OFFSET))(this);
		}
	};
}
