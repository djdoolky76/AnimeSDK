#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SocialBriefFriendRelationDetail_RelationOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendActDetail; }
namespace Proto { class FriendHistorySummary; }
namespace Proto { class FriendRelationBest; }
namespace Proto { class FriendRelationNormal; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x654B980)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x654C540)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLEARRELATION_OFFSET UNITYSDK_OFFSET(0x654B7C0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLEAR_OFFSET UNITYSDK_OFFSET(0x654B0A0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLONE_OFFSET UNITYSDK_OFFSET(0x654C870)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654D0E0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x654CD10)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_EQUALS_OFFSET UNITYSDK_OFFSET(0x654CD00)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_BESTIEREMOVECDLEFTSECONDS_OFFSET UNITYSDK_OFFSET(0x654C050)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_BEST_OFFSET UNITYSDK_OFFSET(0x654B3F0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_CURRENTSTARLING_OFFSET UNITYSDK_OFFSET(0x654BE50)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654B800)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_HISTORYSUMMARY_OFFSET UNITYSDK_OFFSET(0x654B930)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_INTIMACY_OFFSET UNITYSDK_OFFSET(0x654C070)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_MOONLETS_OFFSET UNITYSDK_OFFSET(0x654C040)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_NORMAL_OFFSET UNITYSDK_OFFSET(0x654B3B0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x654C000)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_RELATIONCASE_OFFSET UNITYSDK_OFFSET(0x654BFA0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0x654BF90)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x654C080)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x654BE60)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x654C8C0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x654C830)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x654C910)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x654B990)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x654B7D0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_BESTIEREMOVECDLEFTSECONDS_OFFSET UNITYSDK_OFFSET(0x654B940)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_BEST_OFFSET UNITYSDK_OFFSET(0x654B7A0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_CURRENTSTARLING_OFFSET UNITYSDK_OFFSET(0x654C060)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_HISTORYSUMMARY_OFFSET UNITYSDK_OFFSET(0x654C030)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_INTIMACY_OFFSET UNITYSDK_OFFSET(0x654B920)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_NORMAL_OFFSET UNITYSDK_OFFSET(0x654B080)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_REMARKNAME_OFFSET UNITYSDK_OFFSET(0x654BFB0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x654C800)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_WRITETO_OFFSET UNITYSDK_OFFSET(0x654B950)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CCTOR_OFFSET UNITYSDK_OFFSET(0x654C430)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x654B6F0)
#define PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CTOR_OFFSET UNITYSDK_OFFSET(0x654B430)

namespace Proto
{
	inline static constexpr unsigned int SocialBriefFriendRelationDetail_TypeDefinitionIndex = 30184;

	class SocialBriefFriendRelationDetail : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SocialBriefFriendRelationDetail_TypeDefinitionIndex)->GetStaticField(0x15130, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendActDetail*>** StaticGet__repeated_moonlets_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendActDetail*>**)Il2CppClass::FromTypeDefinitionIndex(SocialBriefFriendRelationDetail_TypeDefinitionIndex)->GetStaticField(0x15138, 2);
		}
		::System::Object* relation_; // 0x20
		::System::String* remarkName_; // 0x28
		::Proto::FriendHistorySummary* historySummary_; // 0x30
		::Proto::FriendActDetail* currentStarling_; // 0x38
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendActDetail*>* moonlets_; // 0x40
		::Proto::SocialBriefFriendRelationDetail_RelationOneofCase relationCase_; // 0x48
		::System::UInt32 intimacy_; // 0x4C
		::System::UInt32 bestieRemoveCdLeftSeconds_; // 0x50

		::System::Void _ctor(::Proto::SocialBriefFriendRelationDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL__CCTOR_OFFSET))();
		}

		::System::Void set_Normal(::Proto::FriendRelationNormal* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationNormal*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_NORMAL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void ClearRelation()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLEARRELATION_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Intimacy(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_INTIMACY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendHistorySummary* get_HistorySummary()
		{
			return ((::Proto::FriendHistorySummary*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_HISTORYSUMMARY_OFFSET))(this);
		}

		::System::Void set_BestieRemoveCdLeftSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_BESTIEREMOVECDLEFTSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::FriendActDetail* get_CurrentStarling()
		{
			return ((::Proto::FriendActDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_CURRENTSTARLING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::FriendRelationNormal* get_Normal()
		{
			return ((::Proto::FriendRelationNormal*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_NORMAL_OFFSET))(this);
		}

		::System::String* get_RemarkName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_REMARKNAME_OFFSET))(this);
		}

		::Proto::SocialBriefFriendRelationDetail_RelationOneofCase get_RelationCase()
		{
			return ((::Proto::SocialBriefFriendRelationDetail_RelationOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_RELATIONCASE_OFFSET))(this);
		}

		::System::Void set_RemarkName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_REMARKNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_PARSER_OFFSET))();
		}

		::System::Void set_HistorySummary(::Proto::FriendHistorySummary* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendHistorySummary*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_HISTORYSUMMARY_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FriendRelationBest* get_Best()
		{
			return ((::Proto::FriendRelationBest*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_BEST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendActDetail*>* get_Moonlets()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendActDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_MOONLETS_OFFSET))(this);
		}

		::System::UInt32 get_BestieRemoveCdLeftSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_BESTIEREMOVECDLEFTSECONDS_OFFSET))(this);
		}

		::System::Void set_CurrentStarling(::Proto::FriendActDetail* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendActDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_CURRENTSTARLING_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Intimacy()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_INTIMACY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SocialBriefFriendRelationDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SocialBriefFriendRelationDetail*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SocialBriefFriendRelationDetail*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SocialBriefFriendRelationDetail* Clone()
		{
			return ((::Proto::SocialBriefFriendRelationDetail*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Best(::Proto::FriendRelationBest* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_SET_BEST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::SocialBriefFriendRelationDetail* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SocialBriefFriendRelationDetail* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SocialBriefFriendRelationDetail* CreateInstance()
		{
			return ((::Proto::SocialBriefFriendRelationDetail*(*)())((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::SocialBriefFriendRelationDetail*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialBriefFriendRelationDetail*&))((::PBYTE)hIl2Cpp + PROTO_SOCIALBRIEFFRIENDRELATIONDETAIL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
