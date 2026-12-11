#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/QueryCurrRegionHttpRsp_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ForceUpdateInfo; }
namespace Proto { class RegionInfo; }
namespace Proto { class StopServerInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_QUERYCURRREGIONHTTPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6592A80)
#define PROTO_QUERYCURRREGIONHTTPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6592FC0)
#define PROTO_QUERYCURRREGIONHTTPRSP_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6593590)
#define PROTO_QUERYCURRREGIONHTTPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6592A90)
#define PROTO_QUERYCURRREGIONHTTPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65927B0)
#define PROTO_QUERYCURRREGIONHTTPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65929A0)
#define PROTO_QUERYCURRREGIONHTTPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6592510)
#define PROTO_QUERYCURRREGIONHTTPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6592FA0)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6592690)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6592FB0)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_FORCEUDPATE_OFFSET UNITYSDK_OFFSET(0x6592C40)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_MSG_OFFSET UNITYSDK_OFFSET(0x6592480)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6592F40)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_REGIONINFO_OFFSET UNITYSDK_OFFSET(0x65938E0)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6592490)
#define PROTO_QUERYCURRREGIONHTTPRSP_GET_STOPSERVER_OFFSET UNITYSDK_OFFSET(0x6592C70)
#define PROTO_QUERYCURRREGIONHTTPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6593170)
#define PROTO_QUERYCURRREGIONHTTPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6592CA0)
#define PROTO_QUERYCURRREGIONHTTPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65924C0)
#define PROTO_QUERYCURRREGIONHTTPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6592A20)
#define PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6593240)
#define PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65935A0)
#define PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6592F70)
#define PROTO_QUERYCURRREGIONHTTPRSP_SET_FORCEUDPATE_OFFSET UNITYSDK_OFFSET(0x65924A0)
#define PROTO_QUERYCURRREGIONHTTPRSP_SET_MSG_OFFSET UNITYSDK_OFFSET(0x6592ED0)
#define PROTO_QUERYCURRREGIONHTTPRSP_SET_REGIONINFO_OFFSET UNITYSDK_OFFSET(0x6593580)
#define PROTO_QUERYCURRREGIONHTTPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65938F0)
#define PROTO_QUERYCURRREGIONHTTPRSP_SET_STOPSERVER_OFFSET UNITYSDK_OFFSET(0x6592F20)
#define PROTO_QUERYCURRREGIONHTTPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6593550)
#define PROTO_QUERYCURRREGIONHTTPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65938B0)
#define PROTO_QUERYCURRREGIONHTTPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65931A0)
#define PROTO_QUERYCURRREGIONHTTPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6592800)
#define PROTO_QUERYCURRREGIONHTTPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6592A60)

namespace Proto
{
	inline static constexpr unsigned int QueryCurrRegionHttpRsp_TypeDefinitionIndex = 30376;

	class QueryCurrRegionHttpRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryCurrRegionHttpRsp_TypeDefinitionIndex)->GetStaticField(0x6F20, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::RegionInfo* regionInfo_; // 0x28
		::System::String* msg_; // 0x30
		::System::Int32 retcode_; // 0x38
		::Proto::QueryCurrRegionHttpRsp_DetailOneofCase detailCase_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::QueryCurrRegionHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* get_Msg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_MSG_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_ForceUdpate(::Proto::ForceUpdateInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ForceUpdateInfo*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_SET_FORCEUDPATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::QueryCurrRegionHttpRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::QueryCurrRegionHttpRsp* Clone()
		{
			return ((::Proto::QueryCurrRegionHttpRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::QueryCurrRegionHttpRsp* CreateInstance()
		{
			return ((::Proto::QueryCurrRegionHttpRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::QueryCurrRegionHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::QueryCurrRegionHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::QueryCurrRegionHttpRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryCurrRegionHttpRsp*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryCurrRegionHttpRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryCurrRegionHttpRsp*&))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::QueryCurrRegionHttpRsp_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::QueryCurrRegionHttpRsp_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Msg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_SET_MSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_TOSTRING_OFFSET))(this);
		}

		::Proto::ForceUpdateInfo* get_ForceUdpate()
		{
			return ((::Proto::ForceUpdateInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_FORCEUDPATE_OFFSET))(this);
		}

		::System::Void set_RegionInfo(::Proto::RegionInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RegionInfo*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_SET_REGIONINFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StopServer(::Proto::StopServerInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_SET_STOPSERVER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_CLEARDETAIL_OFFSET))(this);
		}

		::Proto::StopServerInfo* get_StopServer()
		{
			return ((::Proto::StopServerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_STOPSERVER_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::RegionInfo* get_RegionInfo()
		{
			return ((::Proto::RegionInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_GET_REGIONINFO_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYCURRREGIONHTTPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
