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

#define PROTO_CREDITSCORENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68CB5D0)
#define PROTO_CREDITSCORENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68CBB40)
#define PROTO_CREDITSCORENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x68CB710)
#define PROTO_CREDITSCORENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x68CBDD0)
#define PROTO_CREDITSCORENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CB7A0)
#define PROTO_CREDITSCORENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68CB650)
#define PROTO_CREDITSCORENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x68CB5C0)
#define PROTO_CREDITSCORENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CBA00)
#define PROTO_CREDITSCORENOTIFY_GET_ISSTARMESSAGEPUBLISHRESTRICTED_OFFSET UNITYSDK_OFFSET(0x68CB630)
#define PROTO_CREDITSCORENOTIFY_GET_ISSTARMESSAGEREPLYRESTRICTED_OFFSET UNITYSDK_OFFSET(0x68CB9F0)
#define PROTO_CREDITSCORENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68CBC70)
#define PROTO_CREDITSCORENOTIFY_GET_RESTRICTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x68CB5E0)
#define PROTO_CREDITSCORENOTIFY_GET_SCOREX100_OFFSET UNITYSDK_OFFSET(0x68CB620)
#define PROTO_CREDITSCORENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68CC380)
#define PROTO_CREDITSCORENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CB8C0)
#define PROTO_CREDITSCORENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68CBCB0)
#define PROTO_CREDITSCORENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CB850)
#define PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CBEE0)
#define PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68CC080)
#define PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CC330)
#define PROTO_CREDITSCORENOTIFY_SET_ISSTARMESSAGEPUBLISHRESTRICTED_OFFSET UNITYSDK_OFFSET(0x68CBED0)
#define PROTO_CREDITSCORENOTIFY_SET_ISSTARMESSAGEREPLYRESTRICTED_OFFSET UNITYSDK_OFFSET(0x68CB640)
#define PROTO_CREDITSCORENOTIFY_SET_RESTRICTIONLEVEL_OFFSET UNITYSDK_OFFSET(0x68CC370)
#define PROTO_CREDITSCORENOTIFY_SET_SCOREX100_OFFSET UNITYSDK_OFFSET(0x68CBFA0)
#define PROTO_CREDITSCORENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68CBB10)
#define PROTO_CREDITSCORENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x68CB5F0)
#define PROTO_CREDITSCORENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x68CBFB0)
#define PROTO_CREDITSCORENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68CB8A0)
#define PROTO_CREDITSCORENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x68CBE70)

namespace Proto
{
	inline static constexpr unsigned int CreditScoreNotify_TypeDefinitionIndex = 32010;

	class CreditScoreNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreditScoreNotify_TypeDefinitionIndex)->GetStaticField(0x17D28, 2);
		}
		::System::Boolean isStarMessagePublishRestricted_; // 0x20
		::System::Boolean isStarMessageReplyRestricted_; // 0x21
		::System::Byte _padding0[0x2];
		::System::UInt32 scoreX100_; // 0x24
		::System::UInt32 restrictionLevel_; // 0x28

		::System::Void _ctor(::Proto::CreditScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreditScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CreditScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreditScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_RestrictionLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_RESTRICTIONLEVEL_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_ScoreX100()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_SCOREX100_OFFSET))(this);
		}

		::System::Boolean get_IsStarMessagePublishRestricted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_ISSTARMESSAGEPUBLISHRESTRICTED_OFFSET))(this);
		}

		::System::Void set_IsStarMessageReplyRestricted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_SET_ISSTARMESSAGEREPLYRESTRICTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::CreditScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreditScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::CreditScoreNotify* CreateInstance()
		{
			return ((::Proto::CreditScoreNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CreditScoreNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreditScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean get_IsStarMessageReplyRestricted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_ISSTARMESSAGEREPLYRESTRICTED_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::CreditScoreNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreditScoreNotify*&))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::CreditScoreNotify* Clone()
		{
			return ((::Proto::CreditScoreNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_IsStarMessagePublishRestricted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_SET_ISSTARMESSAGEPUBLISHRESTRICTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ScoreX100(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_SET_SCOREX100_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_RestrictionLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_SET_RESTRICTIONLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CreditScoreNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreditScoreNotify*))((::PBYTE)hIl2Cpp + PROTO_CREDITSCORENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
