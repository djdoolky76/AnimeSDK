#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_PLAYERLOGINRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x656F330)
#define PROTO_PLAYERLOGINRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x656F690)
#define PROTO_PLAYERLOGINRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x656F4C0)
#define PROTO_PLAYERLOGINRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65705B0)
#define PROTO_PLAYERLOGINRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6570C90)
#define PROTO_PLAYERLOGINRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x656F390)
#define PROTO_PLAYERLOGINRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6570590)
#define PROTO_PLAYERLOGINRSP_GET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x6570510)
#define PROTO_PLAYERLOGINRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6570B70)
#define PROTO_PLAYERLOGINRSP_GET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x65704D0)
#define PROTO_PLAYERLOGINRSP_GET_GMTOFFSETSECONDS_OFFSET UNITYSDK_OFFSET(0x6570330)
#define PROTO_PLAYERLOGINRSP_GET_ISNEWPLAYER_OFFSET UNITYSDK_OFFSET(0x6570ED0)
#define PROTO_PLAYERLOGINRSP_GET_ISRELOGIN_OFFSET UNITYSDK_OFFSET(0x6570B60)
#define PROTO_PLAYERLOGINRSP_GET_ISTRANSFER_OFFSET UNITYSDK_OFFSET(0x656FAF0)
#define PROTO_PLAYERLOGINRSP_GET_LASTLOGOUTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x656F610)
#define PROTO_PLAYERLOGINRSP_GET_LOGINRAND_OFFSET UNITYSDK_OFFSET(0x6570E80)
#define PROTO_PLAYERLOGINRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6570E90)
#define PROTO_PLAYERLOGINRSP_GET_PLAYERDATAVERSION_OFFSET UNITYSDK_OFFSET(0x656F340)
#define PROTO_PLAYERLOGINRSP_GET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x65704F0)
#define PROTO_PLAYERLOGINRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6570EE0)
#define PROTO_PLAYERLOGINRSP_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x656F350)
#define PROTO_PLAYERLOGINRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6570EF0)
#define PROTO_PLAYERLOGINRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6570740)
#define PROTO_PLAYERLOGINRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x656F620)
#define PROTO_PLAYERLOGINRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6570DA0)
#define PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6570870)
#define PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x656FB00)
#define PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6570DF0)
#define PROTO_PLAYERLOGINRSP_SET_COUNTRYCODE_OFFSET UNITYSDK_OFFSET(0x65702E0)
#define PROTO_PLAYERLOGINRSP_SET_GAMEBIZ_OFFSET UNITYSDK_OFFSET(0x6570540)
#define PROTO_PLAYERLOGINRSP_SET_GMTOFFSETSECONDS_OFFSET UNITYSDK_OFFSET(0x6570E70)
#define PROTO_PLAYERLOGINRSP_SET_ISNEWPLAYER_OFFSET UNITYSDK_OFFSET(0x6570520)
#define PROTO_PLAYERLOGINRSP_SET_ISRELOGIN_OFFSET UNITYSDK_OFFSET(0x6570530)
#define PROTO_PLAYERLOGINRSP_SET_ISTRANSFER_OFFSET UNITYSDK_OFFSET(0x65704E0)
#define PROTO_PLAYERLOGINRSP_SET_LASTLOGOUTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6570E30)
#define PROTO_PLAYERLOGINRSP_SET_LOGINRAND_OFFSET UNITYSDK_OFFSET(0x65705A0)
#define PROTO_PLAYERLOGINRSP_SET_PLAYERDATAVERSION_OFFSET UNITYSDK_OFFSET(0x6570340)
#define PROTO_PLAYERLOGINRSP_SET_PLAYERDATA_OFFSET UNITYSDK_OFFSET(0x6570360)
#define PROTO_PLAYERLOGINRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6570350)
#define PROTO_PLAYERLOGINRSP_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x6570500)
#define PROTO_PLAYERLOGINRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6570E40)
#define PROTO_PLAYERLOGINRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x656F360)
#define PROTO_PLAYERLOGINRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65703B0)
#define PROTO_PLAYERLOGINRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6570640)
#define PROTO_PLAYERLOGINRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6570450)

namespace Proto
{
	inline static constexpr unsigned int PlayerLoginRsp_TypeDefinitionIndex = 30277;

	class PlayerLoginRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerLoginRsp_TypeDefinitionIndex)->GetStaticField(0x15800, 2);
		}
		::System::String* gameBiz_; // 0x20
		::Google::Protobuf::ByteString* playerData_; // 0x28
		::System::String* countryCode_; // 0x30
		::System::UInt64 loginRand_; // 0x38
		::System::UInt64 lastLogoutTimestamp_; // 0x40
		::System::Int32 retcode_; // 0x48
		::System::Boolean isNewPlayer_; // 0x4C
		::System::Boolean isRelogin_; // 0x4D
		::System::Boolean isTransfer_; // 0x4E
		::System::Byte _padding0[0x1];
		::System::UInt32 targetUid_; // 0x50
		::System::UInt32 playerDataVersion_; // 0x54
		::System::Int64 gmtOffsetSeconds_; // 0x58

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PlayerLoginRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_PlayerDataVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_PLAYERDATAVERSION_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerLoginRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_LastLogoutTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_LASTLOGOUTTIMESTAMP_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerLoginRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean get_IsTransfer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_ISTRANSFER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_CountryCode(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_COUNTRYCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_GmtOffsetSeconds()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_GMTOFFSETSECONDS_OFFSET))(this);
		}

		::System::Void set_PlayerDataVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_PLAYERDATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_PLAYERDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GameBiz()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_GAMEBIZ_OFFSET))(this);
		}

		::System::Void set_IsTransfer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_ISTRANSFER_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::ByteString* get_PlayerData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_PLAYERDATA_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_CountryCode()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_COUNTRYCODE_OFFSET))(this);
		}

		::System::Void set_IsNewPlayer(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_ISNEWPLAYER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsRelogin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_ISRELOGIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_GameBiz(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_GAMEBIZ_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerLoginRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerLoginRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LoginRand(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_LOGINRAND_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PlayerLoginRsp* Clone()
		{
			return ((::Proto::PlayerLoginRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsRelogin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_ISRELOGIN_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::PlayerLoginRsp* CreateInstance()
		{
			return ((::Proto::PlayerLoginRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_LastLogoutTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_LASTLOGOUTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_GmtOffsetSeconds(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_SET_GMTOFFSETSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_LoginRand()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_LOGINRAND_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_PARSER_OFFSET))();
		}

		::System::Boolean get_IsNewPlayer()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_ISNEWPLAYER_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerLoginRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerLoginRsp*))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerLoginRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerLoginRsp*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERLOGINRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
