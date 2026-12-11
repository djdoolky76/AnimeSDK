#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/AddPasserBySourceType.h"
#include "unitysdk/Proto/PasserByRequestChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class PasserByRequestBriefInfo; }
namespace System { class String; }

#define PROTO_PASSERBYREQUESTCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF6870)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7EF68A0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7EF6580)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7EF66D0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF7060)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7EF63D0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7EF71C0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x7EF7470)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7EF6880)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF6AD0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7EF7460)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7EF7410)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7EF7450)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7EF72E0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF71D0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7EF6760)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7EF7110)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7EF6BF0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7EF6CF0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7EF6A90)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_BRIEFINFO_OFFSET UNITYSDK_OFFSET(0x7EF7050)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x7EF66C0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_FROMUID_OFFSET UNITYSDK_OFFSET(0x7EF63C0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_SOURCETYPE_OFFSET UNITYSDK_OFFSET(0x7EF6890)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7EF7190)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7EF7160)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7EF6F80)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7EF67D0)
#define PROTO_PASSERBYREQUESTCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7EF6F60)

namespace Proto
{
	inline static constexpr unsigned int PasserByRequestChangeNotify_TypeDefinitionIndex = 39665;

	class PasserByRequestChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByRequestChangeNotify_TypeDefinitionIndex)->GetStaticField(0x200B8, 2);
		}
		::Proto::PasserByRequestBriefInfo* briefInfo_; // 0x20
		::System::UInt32 fromUid_; // 0x28
		::Proto::AddPasserBySourceType sourceType_; // 0x2C
		::Proto::PasserByRequestChangeType changeType_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PasserByRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_FromUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_FROMUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PasserByRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChangeType(::Proto::PasserByRequestChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestChangeType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::PasserByRequestChangeNotify* Clone()
		{
			return ((::Proto::PasserByRequestChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PasserByRequestChangeType get_ChangeType()
		{
			return ((::Proto::PasserByRequestChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void set_SourceType(::Proto::AddPasserBySourceType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AddPasserBySourceType))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_SOURCETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PasserByRequestChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BriefInfo(::Proto::PasserByRequestBriefInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestBriefInfo*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_SET_BRIEFINFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PasserByRequestChangeNotify* CreateInstance()
		{
			return ((::Proto::PasserByRequestChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PasserByRequestChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByRequestChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::Proto::AddPasserBySourceType get_SourceType()
		{
			return ((::Proto::AddPasserBySourceType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_SOURCETYPE_OFFSET))(this);
		}

		::System::UInt32 get_FromUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_FROMUID_OFFSET))(this);
		}

		::Proto::PasserByRequestBriefInfo* get_BriefInfo()
		{
			return ((::Proto::PasserByRequestBriefInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_GET_BRIEFINFO_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByRequestChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByRequestChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYREQUESTCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
