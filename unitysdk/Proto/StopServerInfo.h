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

#define PROTO_STOPSERVERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9FD50)
#define PROTO_STOPSERVERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CA0050)
#define PROTO_STOPSERVERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C9F930)
#define PROTO_STOPSERVERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x7C9FAB0)
#define PROTO_STOPSERVERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9FFA0)
#define PROTO_STOPSERVERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C9F9D0)
#define PROTO_STOPSERVERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C9F660)
#define PROTO_STOPSERVERINFO_GET_CONTENTMSG_OFFSET UNITYSDK_OFFSET(0x7CA0040)
#define PROTO_STOPSERVERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9F680)
#define PROTO_STOPSERVERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CA01D0)
#define PROTO_STOPSERVERINFO_GET_STOPBEGINTIME_OFFSET UNITYSDK_OFFSET(0x7C9F670)
#define PROTO_STOPSERVERINFO_GET_STOPENDTIME_OFFSET UNITYSDK_OFFSET(0x7C9FAA0)
#define PROTO_STOPSERVERINFO_GET_URL_OFFSET UNITYSDK_OFFSET(0x7CA0200)
#define PROTO_STOPSERVERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C9F7A0)
#define PROTO_STOPSERVERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9F530)
#define PROTO_STOPSERVERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C9FB40)
#define PROTO_STOPSERVERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C9F8E0)
#define PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C9FE30)
#define PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C9F200)
#define PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C9F8A0)
#define PROTO_STOPSERVERINFO_SET_CONTENTMSG_OFFSET UNITYSDK_OFFSET(0x7C9F850)
#define PROTO_STOPSERVERINFO_SET_STOPBEGINTIME_OFFSET UNITYSDK_OFFSET(0x7C9FD10)
#define PROTO_STOPSERVERINFO_SET_STOPENDTIME_OFFSET UNITYSDK_OFFSET(0x7C9F8D0)
#define PROTO_STOPSERVERINFO_SET_URL_OFFSET UNITYSDK_OFFSET(0x7C9F800)
#define PROTO_STOPSERVERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C9FF70)
#define PROTO_STOPSERVERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C9FD20)
#define PROTO_STOPSERVERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C9FD60)
#define PROTO_STOPSERVERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C9FCE0)
#define PROTO_STOPSERVERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x7C9FC70)

namespace Proto
{
	inline static constexpr unsigned int StopServerInfo_TypeDefinitionIndex = 38548;

	class StopServerInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StopServerInfo_TypeDefinitionIndex)->GetStaticField(0x1BE00, 2);
		}
		::System::String* contentMsg_; // 0x20
		::System::String* url_; // 0x28
		::System::UInt32 stopBeginTime_; // 0x30
		::System::UInt32 stopEndTime_; // 0x34

		::System::Void _ctor(::Proto::StopServerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::StopServerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StopBeginTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_STOPBEGINTIME_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::StopServerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ContentMsg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_SET_CONTENTMSG_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_StopEndTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_SET_STOPENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::StopServerInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StopServerInfo*&))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::StopServerInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StopEndTime()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_STOPENDTIME_OFFSET))(this);
		}

		::Proto::StopServerInfo* Clone()
		{
			return ((::Proto::StopServerInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_CLONE_OFFSET))(this);
		}

		::System::Void set_StopBeginTime(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_SET_STOPBEGINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::StopServerInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StopServerInfo*&))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_TOSTRING_OFFSET))(this);
		}

		static ::Proto::StopServerInfo* CreateInstance()
		{
			return ((::Proto::StopServerInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_ContentMsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_CONTENTMSG_OFFSET))(this);
		}

		::System::Void set_Url(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_SET_URL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_PARSER_OFFSET))();
		}

		::System::String* get_Url()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STOPSERVERINFO_GET_URL_OFFSET))(this);
		}
	};
}
