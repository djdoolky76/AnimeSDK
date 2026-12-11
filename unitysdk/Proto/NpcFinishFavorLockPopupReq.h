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

#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D93350)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D931D0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D93890)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7D93B80)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D93AD0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D937E0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D93A40)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D933B0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7D933A0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7D93A30)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D93160)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D93380)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D93030)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D93920)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D932D0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D93A50)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D934D0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D936D0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_SET_FAVORLEVEL_OFFSET UNITYSDK_OFFSET(0x7D93020)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7D93010)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D931A0)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D93320)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D93710)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D93680)
#define PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7D93360)

namespace Proto
{
	inline static constexpr unsigned int NpcFinishFavorLockPopupReq_TypeDefinitionIndex = 39132;

	class NpcFinishFavorLockPopupReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcFinishFavorLockPopupReq_TypeDefinitionIndex)->GetStaticField(0x13900, 2);
		}
		::System::UInt32 npcCfgId_; // 0x20
		::System::UInt32 favorLevel_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcFinishFavorLockPopupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ__CCTOR_OFFSET))();
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FavorLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_SET_FAVORLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcFinishFavorLockPopupReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcFinishFavorLockPopupReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcFinishFavorLockPopupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FavorLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_FAVORLEVEL_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcFinishFavorLockPopupReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcFinishFavorLockPopupReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupReq*&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcFinishFavorLockPopupReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcFinishFavorLockPopupReq*))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcFinishFavorLockPopupReq* CreateInstance()
		{
			return ((::Proto::NpcFinishFavorLockPopupReq*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcFinishFavorLockPopupReq* Clone()
		{
			return ((::Proto::NpcFinishFavorLockPopupReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCFINISHFAVORLOCKPOPUPREQ_CLONE_OFFSET))(this);
		}
	};
}
