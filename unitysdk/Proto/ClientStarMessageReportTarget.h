#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ClientStarMessageReportTarget_TargetOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ClientStarMessageReplyTarget; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E122B0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E11810)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0x6E12230)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E11E10)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLONE_OFFSET UNITYSDK_OFFSET(0x6E12430)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E11960)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E11CF0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E12560)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E12110)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_MESSAGEGUID_OFFSET UNITYSDK_OFFSET(0x6E11700)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E12240)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_REPLYTARGET_OFFSET UNITYSDK_OFFSET(0x6E114F0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_TARGETCASE_OFFSET UNITYSDK_OFFSET(0x6E11A10)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E12300)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E11A20)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E124C0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E117C0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E11310)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E11F50)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E122C0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_SET_MESSAGEGUID_OFFSET UNITYSDK_OFFSET(0x6E114C0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_SET_REPLYTARGET_OFFSET UNITYSDK_OFFSET(0x6E11550)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E12530)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E12280)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E11C20)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E116E0)
#define PROTO_CLIENTSTARMESSAGEREPORTTARGET__CTOR_OFFSET UNITYSDK_OFFSET(0x6E11570)

namespace Proto
{
	inline static constexpr unsigned int ClientStarMessageReportTarget_TypeDefinitionIndex = 34680;

	class ClientStarMessageReportTarget : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ClientStarMessageReportTarget_TypeDefinitionIndex)->GetStaticField(0x1B390, 2);
		}
		::System::Object* target_; // 0x20
		::Proto::ClientStarMessageReportTarget_TargetOneofCase targetCase_; // 0x28

		::System::Void _ctor(::Proto::ClientStarMessageReportTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MessageGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_SET_MESSAGEGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ClientStarMessageReportTarget*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ClientStarMessageReportTarget*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ClientStarMessageReportTarget* CreateInstance()
		{
			return ((::Proto::ClientStarMessageReportTarget*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ClientStarMessageReportTarget_TargetOneofCase get_TargetCase()
		{
			return ((::Proto::ClientStarMessageReportTarget_TargetOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_TARGETCASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ClientStarMessageReportTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ClientStarMessageReportTarget* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLEARTARGET_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_MessageGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_MESSAGEGUID_OFFSET))(this);
		}

		::Proto::ClientStarMessageReportTarget* Clone()
		{
			return ((::Proto::ClientStarMessageReportTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ClientStarMessageReportTarget*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*&))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ClientStarMessageReportTarget* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ClientStarMessageReportTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::ClientStarMessageReplyTarget* get_ReplyTarget()
		{
			return ((::Proto::ClientStarMessageReplyTarget*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_GET_REPLYTARGET_OFFSET))(this);
		}

		::System::Void set_ReplyTarget(::Proto::ClientStarMessageReplyTarget* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientStarMessageReplyTarget*))((::PBYTE)hIl2Cpp + PROTO_CLIENTSTARMESSAGEREPORTTARGET_SET_REPLYTARGET_OFFSET))(this, E195662459BB85EA);
		}
	};
}
