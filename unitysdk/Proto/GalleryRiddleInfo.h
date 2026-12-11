#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GalleryRiddleQuestion; }
namespace System { class String; }

#define PROTO_GALLERYRIDDLEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x741BB70)
#define PROTO_GALLERYRIDDLEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x741B0B0)
#define PROTO_GALLERYRIDDLEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x741AF00)
#define PROTO_GALLERYRIDDLEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x741A880)
#define PROTO_GALLERYRIDDLEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x741ADB0)
#define PROTO_GALLERYRIDDLEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x741B800)
#define PROTO_GALLERYRIDDLEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x741BDB0)
#define PROTO_GALLERYRIDDLEINFO_GET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x741B7E0)
#define PROTO_GALLERYRIDDLEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x741B2E0)
#define PROTO_GALLERYRIDDLEINFO_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x741ACF0)
#define PROTO_GALLERYRIDDLEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x741BD70)
#define PROTO_GALLERYRIDDLEINFO_GET_QUESTION_OFFSET UNITYSDK_OFFSET(0x741B2D0)
#define PROTO_GALLERYRIDDLEINFO_GET_REMAINDAILYCOUNT_OFFSET UNITYSDK_OFFSET(0x741B7F0)
#define PROTO_GALLERYRIDDLEINFO_GET_REWARDCREATUREIDLIST_OFFSET UNITYSDK_OFFSET(0x741BB80)
#define PROTO_GALLERYRIDDLEINFO_GET_SESSIONSTATE_OFFSET UNITYSDK_OFFSET(0x741B090)
#define PROTO_GALLERYRIDDLEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x741BA00)
#define PROTO_GALLERYRIDDLEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x741ABA0)
#define PROTO_GALLERYRIDDLEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x741A8F0)
#define PROTO_GALLERYRIDDLEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x741AEB0)
#define PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x741BB90)
#define PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x741B400)
#define PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x741B8E0)
#define PROTO_GALLERYRIDDLEINFO_SET_DAILYLIMIT_OFFSET UNITYSDK_OFFSET(0x741ADA0)
#define PROTO_GALLERYRIDDLEINFO_SET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x741ACD0)
#define PROTO_GALLERYRIDDLEINFO_SET_QUESTION_OFFSET UNITYSDK_OFFSET(0x741B0A0)
#define PROTO_GALLERYRIDDLEINFO_SET_REMAINDAILYCOUNT_OFFSET UNITYSDK_OFFSET(0x741B2C0)
#define PROTO_GALLERYRIDDLEINFO_SET_SESSIONSTATE_OFFSET UNITYSDK_OFFSET(0x741ACE0)
#define PROTO_GALLERYRIDDLEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x741AD70)
#define PROTO_GALLERYRIDDLEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x741BD40)
#define PROTO_GALLERYRIDDLEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x741B920)
#define PROTO_GALLERYRIDDLEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x741AA50)
#define PROTO_GALLERYRIDDLEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x741AD00)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleInfo_TypeDefinitionIndex = 37357;

	class GalleryRiddleInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleInfo_TypeDefinitionIndex)->GetStaticField(0x1B648, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_rewardCreatureIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleInfo_TypeDefinitionIndex)->GetStaticField(0x1B650, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* rewardCreatureIdList_; // 0x20
		::Proto::GalleryRiddleQuestion* question_; // 0x28
		::System::UInt32 remainDailyCount_; // 0x30
		::System::UInt32 sessionState_; // 0x34
		::System::Boolean isAllCollected_; // 0x38
		::System::Byte _padding0[0x3];
		::System::UInt32 dailyLimit_; // 0x3C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GalleryRiddleInfo* Clone()
		{
			return ((::Proto::GalleryRiddleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsAllCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_SET_ISALLCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SessionState(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_SET_SESSIONSTATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsAllCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_ISALLCOLLECTED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_DailyLimit(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_SET_DAILYLIMIT_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GalleryRiddleInfo* CreateInstance()
		{
			return ((::Proto::GalleryRiddleInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SessionState()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_SESSIONSTATE_OFFSET))(this);
		}

		::System::Void set_Question(::Proto::GalleryRiddleQuestion* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleQuestion*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_SET_QUESTION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_RemainDailyCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_SET_REMAINDAILYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GalleryRiddleQuestion* get_Question()
		{
			return ((::Proto::GalleryRiddleQuestion*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_QUESTION_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DailyLimit()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_DAILYLIMIT_OFFSET))(this);
		}

		::System::UInt32 get_RemainDailyCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_REMAINDAILYCOUNT_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GalleryRiddleInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::GalleryRiddleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RewardCreatureIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_REWARDCREATUREIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleInfo*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GalleryRiddleInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
