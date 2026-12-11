#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcPartnerData; }
namespace System { class String; }

#define PROTO_NPCPARTNERSTATUSNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70EC9D0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70ED300)
#define PROTO_NPCPARTNERSTATUSNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70ECBD0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70ED7F0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70ECEA0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70ECA50)
#define PROTO_NPCPARTNERSTATUSNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70ECCE0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70ECFB0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_GET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x70ECA40)
#define PROTO_NPCPARTNERSTATUSNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70ECE60)
#define PROTO_NPCPARTNERSTATUSNOTIFY_GET_WORLDID_OFFSET UNITYSDK_OFFSET(0x70EC990)
#define PROTO_NPCPARTNERSTATUSNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70ED5F0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70ED0D0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70ED410)
#define PROTO_NPCPARTNERSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70EC9F0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70ED240)
#define PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70ECCF0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70ECF70)
#define PROTO_NPCPARTNERSTATUSNOTIFY_SET_NPCPARTNERDATA_OFFSET UNITYSDK_OFFSET(0x70EC980)
#define PROTO_NPCPARTNERSTATUSNOTIFY_SET_WORLDID_OFFSET UNITYSDK_OFFSET(0x70EC9E0)
#define PROTO_NPCPARTNERSTATUSNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70ED720)
#define PROTO_NPCPARTNERSTATUSNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70EC9A0)
#define PROTO_NPCPARTNERSTATUSNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70ED170)
#define PROTO_NPCPARTNERSTATUSNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70ECF50)
#define PROTO_NPCPARTNERSTATUSNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70ED750)

namespace Proto
{
	inline static constexpr unsigned int NpcPartnerStatusNotify_TypeDefinitionIndex = 35855;

	class NpcPartnerStatusNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcPartnerStatusNotify_TypeDefinitionIndex)->GetStaticField(0x13AB0, 2);
		}
		::Proto::NpcPartnerData* npcPartnerData_; // 0x20
		::System::UInt64 worldId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcPartnerStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void set_NpcPartnerData(::Proto::NpcPartnerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerData*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_SET_NPCPARTNERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_WorldId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_GET_WORLDID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_WorldId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_SET_WORLDID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcPartnerStatusNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcPartnerStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcPartnerData* get_NpcPartnerData()
		{
			return ((::Proto::NpcPartnerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_GET_NPCPARTNERDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcPartnerStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcPartnerStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcPartnerStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcPartnerStatusNotify* CreateInstance()
		{
			return ((::Proto::NpcPartnerStatusNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcPartnerStatusNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerStatusNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcPartnerStatusNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcPartnerStatusNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcPartnerStatusNotify* Clone()
		{
			return ((::Proto::NpcPartnerStatusNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCPARTNERSTATUSNOTIFY_CLONE_OFFSET))(this);
		}
	};
}
