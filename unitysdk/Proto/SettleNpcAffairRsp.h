#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TrackingInfo; }
namespace System { class String; }

#define PROTO_SETTLENPCAFFAIRRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70A7640)
#define PROTO_SETTLENPCAFFAIRRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70A7650)
#define PROTO_SETTLENPCAFFAIRRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x70A78D0)
#define PROTO_SETTLENPCAFFAIRRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x70A7A10)
#define PROTO_SETTLENPCAFFAIRRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A7BE0)
#define PROTO_SETTLENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70A7D20)
#define PROTO_SETTLENPCAFFAIRRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x70A7600)
#define PROTO_SETTLENPCAFFAIRRSP_GET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x70A7BD0)
#define PROTO_SETTLENPCAFFAIRRSP_GET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x70A6F90)
#define PROTO_SETTLENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A6E70)
#define PROTO_SETTLENPCAFFAIRRSP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70A75F0)
#define PROTO_SETTLENPCAFFAIRRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70A7B80)
#define PROTO_SETTLENPCAFFAIRRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70A7D10)
#define PROTO_SETTLENPCAFFAIRRSP_GET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x70A7BC0)
#define PROTO_SETTLENPCAFFAIRRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70A74C0)
#define PROTO_SETTLENPCAFFAIRRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A6CE0)
#define PROTO_SETTLENPCAFFAIRRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70A7AA0)
#define PROTO_SETTLENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70A7470)
#define PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70A7EA0)
#define PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70A7070)
#define PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70A6E30)
#define PROTO_SETTLENPCAFFAIRRSP_SET_AFFAIRID_OFFSET UNITYSDK_OFFSET(0x70A7D00)
#define PROTO_SETTLENPCAFFAIRRSP_SET_CURTRACKTYPE_OFFSET UNITYSDK_OFFSET(0x70A6CD0)
#define PROTO_SETTLENPCAFFAIRRSP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x70A78C0)
#define PROTO_SETTLENPCAFFAIRRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x70A7CF0)
#define PROTO_SETTLENPCAFFAIRRSP_SET_UPDATETRACKINGINFO_OFFSET UNITYSDK_OFFSET(0x70A7610)
#define PROTO_SETTLENPCAFFAIRRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70A7CC0)
#define PROTO_SETTLENPCAFFAIRRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70A7C90)
#define PROTO_SETTLENPCAFFAIRRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70A6FA0)
#define PROTO_SETTLENPCAFFAIRRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70A7B10)
#define PROTO_SETTLENPCAFFAIRRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70A7620)

namespace Proto
{
	inline static constexpr unsigned int SettleNpcAffairRsp_TypeDefinitionIndex = 35713;

	class SettleNpcAffairRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SettleNpcAffairRsp_TypeDefinitionIndex)->GetStaticField(0x140D8, 2);
		}
		::Proto::TrackingInfo* updateTrackingInfo_; // 0x20
		::System::Int32 curTrackType_; // 0x28
		::System::Int32 retcode_; // 0x2C
		::System::UInt32 affairId_; // 0x30
		::System::UInt32 npcCfgId_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SettleNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CurTrackType(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_SET_CURTRACKTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Proto::SettleNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_CurTrackType()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_CURTRACKTYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SettleNpcAffairRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SettleNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SettleNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_UpdateTrackingInfo(::Proto::TrackingInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrackingInfo*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_SET_UPDATETRACKINGINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SettleNpcAffairRsp* Clone()
		{
			return ((::Proto::SettleNpcAffairRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_PARSER_OFFSET))();
		}

		::Proto::TrackingInfo* get_UpdateTrackingInfo()
		{
			return ((::Proto::TrackingInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_UPDATETRACKINGINFO_OFFSET))(this);
		}

		::System::UInt32 get_AffairId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_AFFAIRID_OFFSET))(this);
		}

		static ::Proto::SettleNpcAffairRsp* CreateInstance()
		{
			return ((::Proto::SettleNpcAffairRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_AffairId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_SET_AFFAIRID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SettleNpcAffairRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SettleNpcAffairRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SettleNpcAffairRsp*))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SETTLENPCAFFAIRRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
