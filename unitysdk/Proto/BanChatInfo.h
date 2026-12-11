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

#define PROTO_BANCHATINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBFCE0)
#define PROTO_BANCHATINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FBF6E0)
#define PROTO_BANCHATINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FBFC10)
#define PROTO_BANCHATINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6FBFF70)
#define PROTO_BANCHATINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC01B0)
#define PROTO_BANCHATINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FBFB50)
#define PROTO_BANCHATINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FBFDF0)
#define PROTO_BANCHATINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBF8B0)
#define PROTO_BANCHATINFO_GET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6FBF740)
#define PROTO_BANCHATINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FBFEF0)
#define PROTO_BANCHATINFO_GET_REASONMSG_OFFSET UNITYSDK_OFFSET(0x6FBF9C0)
#define PROTO_BANCHATINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FC02C0)
#define PROTO_BANCHATINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBFA20)
#define PROTO_BANCHATINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FC0010)
#define PROTO_BANCHATINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FC0260)
#define PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FBFE00)
#define PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FBF750)
#define PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FBFF30)
#define PROTO_BANCHATINFO_SET_ENDTIME_OFFSET UNITYSDK_OFFSET(0x6FC02B0)
#define PROTO_BANCHATINFO_SET_REASONMSG_OFFSET UNITYSDK_OFFSET(0x6FBF9D0)
#define PROTO_BANCHATINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FBFDC0)
#define PROTO_BANCHATINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FBFCB0)
#define PROTO_BANCHATINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FBFCF0)
#define PROTO_BANCHATINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FC0190)
#define PROTO_BANCHATINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6FC0130)

namespace Proto
{
	inline static constexpr unsigned int BanChatInfo_TypeDefinitionIndex = 35201;

	class BanChatInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BanChatInfo_TypeDefinitionIndex)->GetStaticField(0x16F00, 2);
		}
		::System::String* reasonMsg_; // 0x20
		::System::Int64 endTime_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BanChatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Int64 get_EndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_GET_ENDTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* get_ReasonMsg()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_GET_REASONMSG_OFFSET))(this);
		}

		::System::Void set_ReasonMsg(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_SET_REASONMSG_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BanChatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BanChatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::BanChatInfo* Clone()
		{
			return ((::Proto::BanChatInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BanChatInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*&))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::BanChatInfo* CreateInstance()
		{
			return ((::Proto::BanChatInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_EndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_SET_ENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::BanChatInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BanChatInfo*))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BanChatInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BanChatInfo*&))((::PBYTE)hIl2Cpp + PROTO_BANCHATINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
