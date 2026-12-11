#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FriendBestieMomentComment; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDBESTIEMOMENT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD15E0)
#define PROTO_FRIENDBESTIEMOMENT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AD0F10)
#define PROTO_FRIENDBESTIEMOMENT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AD20F0)
#define PROTO_FRIENDBESTIEMOMENT_CLONE_OFFSET UNITYSDK_OFFSET(0x6AD14B0)
#define PROTO_FRIENDBESTIEMOMENT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD22E0)
#define PROTO_FRIENDBESTIEMOMENT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AD1AB0)
#define PROTO_FRIENDBESTIEMOMENT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD0F00)
#define PROTO_FRIENDBESTIEMOMENT_GET_COMMENTLIST_OFFSET UNITYSDK_OFFSET(0x6AD17A0)
#define PROTO_FRIENDBESTIEMOMENT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD0DE0)
#define PROTO_FRIENDBESTIEMOMENT_GET_ISPIN_OFFSET UNITYSDK_OFFSET(0x6AD09F0)
#define PROTO_FRIENDBESTIEMOMENT_GET_LASTEDITTIME_OFFSET UNITYSDK_OFFSET(0x6AD1E70)
#define PROTO_FRIENDBESTIEMOMENT_GET_LASTREADCOMMENTID_OFFSET UNITYSDK_OFFSET(0x6AD20E0)
#define PROTO_FRIENDBESTIEMOMENT_GET_LASTREADTIME_OFFSET UNITYSDK_OFFSET(0x6AD1AA0)
#define PROTO_FRIENDBESTIEMOMENT_GET_LOGDATA_OFFSET UNITYSDK_OFFSET(0x6AD2BE0)
#define PROTO_FRIENDBESTIEMOMENT_GET_LOGUID_OFFSET UNITYSDK_OFFSET(0x6AD1EB0)
#define PROTO_FRIENDBESTIEMOMENT_GET_MOMENTCUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x6AD09E0)
#define PROTO_FRIENDBESTIEMOMENT_GET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6AD0A00)
#define PROTO_FRIENDBESTIEMOMENT_GET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x6AD1ED0)
#define PROTO_FRIENDBESTIEMOMENT_GET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x6AD2380)
#define PROTO_FRIENDBESTIEMOMENT_GET_MOMENTTIME_OFFSET UNITYSDK_OFFSET(0x6AD1790)
#define PROTO_FRIENDBESTIEMOMENT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AD1F40)
#define PROTO_FRIENDBESTIEMOMENT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AD1F80)
#define PROTO_FRIENDBESTIEMOMENT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD0C00)
#define PROTO_FRIENDBESTIEMOMENT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AD1540)
#define PROTO_FRIENDBESTIEMOMENT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD1EE0)
#define PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD17B0)
#define PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD23A0)
#define PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD22A0)
#define PROTO_FRIENDBESTIEMOMENT_SET_ISPIN_OFFSET UNITYSDK_OFFSET(0x6AD20D0)
#define PROTO_FRIENDBESTIEMOMENT_SET_LASTEDITTIME_OFFSET UNITYSDK_OFFSET(0x6AD20B0)
#define PROTO_FRIENDBESTIEMOMENT_SET_LASTREADCOMMENTID_OFFSET UNITYSDK_OFFSET(0x6AD1EC0)
#define PROTO_FRIENDBESTIEMOMENT_SET_LASTREADTIME_OFFSET UNITYSDK_OFFSET(0x6AD2390)
#define PROTO_FRIENDBESTIEMOMENT_SET_LOGUID_OFFSET UNITYSDK_OFFSET(0x6AD20C0)
#define PROTO_FRIENDBESTIEMOMENT_SET_MOMENTCUSTOMNAME_OFFSET UNITYSDK_OFFSET(0x6AD0D80)
#define PROTO_FRIENDBESTIEMOMENT_SET_MOMENTGUID_OFFSET UNITYSDK_OFFSET(0x6AD0DD0)
#define PROTO_FRIENDBESTIEMOMENT_SET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x6AD1F30)
#define PROTO_FRIENDBESTIEMOMENT_SET_MOMENTPHOTOURL_OFFSET UNITYSDK_OFFSET(0x6AD0D30)
#define PROTO_FRIENDBESTIEMOMENT_SET_MOMENTTIME_OFFSET UNITYSDK_OFFSET(0x6AD15F0)
#define PROTO_FRIENDBESTIEMOMENT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AD1E80)
#define PROTO_FRIENDBESTIEMOMENT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AD15B0)
#define PROTO_FRIENDBESTIEMOMENT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD1600)
#define PROTO_FRIENDBESTIEMOMENT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AD0AF0)
#define PROTO_FRIENDBESTIEMOMENT__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD0A10)

namespace Proto
{
	inline static constexpr unsigned int FriendBestieMoment_TypeDefinitionIndex = 33297;

	class FriendBestieMoment : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_logData_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMoment_TypeDefinitionIndex)->GetStaticField(0x18C28, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMoment_TypeDefinitionIndex)->GetStaticField(0x18C30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMomentComment*>** StaticGet__repeated_commentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMomentComment*>**)Il2CppClass::FromTypeDefinitionIndex(FriendBestieMoment_TypeDefinitionIndex)->GetStaticField(0x18C38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentComment*>* commentList_; // 0x20
		::System::String* momentPhotoUrl_; // 0x28
		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* logData_; // 0x30
		::System::String* momentCustomName_; // 0x38
		::System::UInt32 momentId_; // 0x40
		::System::UInt32 lastReadCommentId_; // 0x44
		::System::UInt64 momentTime_; // 0x48
		::System::UInt64 lastReadTime_; // 0x50
		::System::UInt64 momentGuid_; // 0x58
		::System::UInt32 logUid_; // 0x60
		::System::Boolean isPin_; // 0x64
		::System::Byte _padding0[0x3];
		::System::UInt64 lastEditTime_; // 0x68

		::System::Void _ctor(::Proto::FriendBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT__CTOR_1_OFFSET))(this);
		}

		::System::String* get_MomentCustomName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_MOMENTCUSTOMNAME_OFFSET))(this);
		}

		::System::Boolean get_IsPin()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_ISPIN_OFFSET))(this);
		}

		::System::UInt64 get_MomentGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_MOMENTGUID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FriendBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_MomentGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_MOMENTGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FriendBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FriendBestieMoment* Clone()
		{
			return ((::Proto::FriendBestieMoment*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MomentTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_MOMENTTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_MomentTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_MOMENTTIME_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentComment*>* get_CommentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentComment*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_COMMENTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_LastReadTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_LASTREADTIME_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FriendBestieMoment*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMoment*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt64 get_LastEditTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_LASTEDITTIME_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_LogUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_LOGUID_OFFSET))(this);
		}

		::System::Void set_MomentPhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_MOMENTPHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LastReadCommentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_LASTREADCOMMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_MomentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_MOMENTID_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendBestieMoment*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendBestieMoment*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_MomentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_MOMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastEditTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_LASTEDITTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_LogUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_LOGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsPin(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_ISPIN_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_LastReadCommentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_LASTREADCOMMENTID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::FriendBestieMoment* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendBestieMoment*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_MomentCustomName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_MOMENTCUSTOMNAME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::FriendBestieMoment* CreateInstance()
		{
			return ((::Proto::FriendBestieMoment*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_CREATEINSTANCE_OFFSET))();
		}

		::System::String* get_MomentPhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_MOMENTPHOTOURL_OFFSET))(this);
		}

		::System::Void set_LastReadTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_SET_LASTREADTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>* get_LogData()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::String*, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDBESTIEMOMENT_GET_LOGDATA_OFFSET))(this);
		}
	};
}
