#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddFriendReq_RequestInfoOneofCase.h"
#include "unitysdk/Proto/AddFriendSourceType.h"
#include "unitysdk/Proto/FriendAddType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ADDFRIENDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E4100)
#define PROTO_ADDFRIENDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E44F0)
#define PROTO_ADDFRIENDREQ_CLEARREQUESTINFO_OFFSET UNITYSDK_OFFSET(0x81E4750)
#define PROTO_ADDFRIENDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E4760)
#define PROTO_ADDFRIENDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x81E4110)
#define PROTO_ADDFRIENDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E4810)
#define PROTO_ADDFRIENDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E4030)
#define PROTO_ADDFRIENDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E4C90)
#define PROTO_ADDFRIENDREQ_GET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x81E4A80)
#define PROTO_ADDFRIENDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E4950)
#define PROTO_ADDFRIENDREQ_GET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x81E3DA0)
#define PROTO_ADDFRIENDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E4B70)
#define PROTO_ADDFRIENDREQ_GET_REQUESTINFOCASE_OFFSET UNITYSDK_OFFSET(0x81E4740)
#define PROTO_ADDFRIENDREQ_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x81E4BB0)
#define PROTO_ADDFRIENDREQ_GET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x81E4A60)
#define PROTO_ADDFRIENDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E4BC0)
#define PROTO_ADDFRIENDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E3DE0)
#define PROTO_ADDFRIENDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E3F10)
#define PROTO_ADDFRIENDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E48C0)
#define PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E3C20)
#define PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E4240)
#define PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E4910)
#define PROTO_ADDFRIENDREQ_SET_ADDTYPE_OFFSET UNITYSDK_OFFSET(0x81E4800)
#define PROTO_ADDFRIENDREQ_SET_LETTERTEXT_OFFSET UNITYSDK_OFFSET(0x81E3D20)
#define PROTO_ADDFRIENDREQ_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x81E4A70)
#define PROTO_ADDFRIENDREQ_SET_TARGETUID_OFFSET UNITYSDK_OFFSET(0x81E4A90)
#define PROTO_ADDFRIENDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E3D70)
#define PROTO_ADDFRIENDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E4C60)
#define PROTO_ADDFRIENDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E4AA0)
#define PROTO_ADDFRIENDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E4180)
#define PROTO_ADDFRIENDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x81E44D0)

namespace Proto
{
	inline static constexpr unsigned int AddFriendReq_TypeDefinitionIndex = 28199;

	class AddFriendReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AddFriendReq_TypeDefinitionIndex)->GetStaticField(0x205C8, 2);
		}
		::System::Object* requestInfo_; // 0x20
		::System::UInt32 targetUid_; // 0x28
		::Proto::AddFriendSourceType sourceType_; // 0x2C
		::Proto::AddFriendReq_RequestInfoOneofCase requestInfoCase_; // 0x30
		::Proto::FriendAddType addType_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::AddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_LetterText(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_SET_LETTERTEXT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_LetterText()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_LETTERTEXT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::AddFriendReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AddFriendReq* Clone()
		{
			return ((::Proto::AddFriendReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::AddFriendReq_RequestInfoOneofCase get_RequestInfoCase()
		{
			return ((::Proto::AddFriendReq_RequestInfoOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_REQUESTINFOCASE_OFFSET))(this);
		}

		::System::Void ClearRequestInfo()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_CLEARREQUESTINFO_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_AddType(::Proto::FriendAddType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendAddType))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_SET_ADDTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::AddFriendReq* CreateInstance()
		{
			return ((::Proto::AddFriendReq*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_TargetUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_TARGETUID_OFFSET))(this);
		}

		::System::Void set_SourceType(::Proto::AddFriendSourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendSourceType))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendAddType get_AddType()
		{
			return ((::Proto::FriendAddType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_ADDTYPE_OFFSET))(this);
		}

		::System::Void set_TargetUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_SET_TARGETUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_PARSER_OFFSET))();
		}

		::Proto::AddFriendSourceType get_SourceType()
		{
			return ((::Proto::AddFriendSourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_SOURCETYPE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AddFriendReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AddFriendReq*&))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::AddFriendReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AddFriendReq*))((::PBYTE)hIl2Cpp + PROTO_ADDFRIENDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
