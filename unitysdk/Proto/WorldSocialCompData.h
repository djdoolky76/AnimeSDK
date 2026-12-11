#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SocialVisitChatVisibilityType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SocialPlayerVisitingInfo; }
namespace Proto { class WorldSocialVisitRecord; }
namespace System { class String; }

#define PROTO_WORLDSOCIALCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3F190)
#define PROTO_WORLDSOCIALCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F3E7D0)
#define PROTO_WORLDSOCIALCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F3EA00)
#define PROTO_WORLDSOCIALCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6F3F8C0)
#define PROTO_WORLDSOCIALCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3F930)
#define PROTO_WORLDSOCIALCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F3EBF0)
#define PROTO_WORLDSOCIALCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F3FAE0)
#define PROTO_WORLDSOCIALCOMPDATA_GET_DAILYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6F3F5F0)
#define PROTO_WORLDSOCIALCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3FB20)
#define PROTO_WORLDSOCIALCOMPDATA_GET_HISTORYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6F3F910)
#define PROTO_WORLDSOCIALCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F3F600)
#define PROTO_WORLDSOCIALCOMPDATA_GET_VISITCHATVISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x6F3F640)
#define PROTO_WORLDSOCIALCOMPDATA_GET_VISITINGPLAYERINFOLIST_OFFSET UNITYSDK_OFFSET(0x6F3F6C0)
#define PROTO_WORLDSOCIALCOMPDATA_GET_VISITRECORDLIST_OFFSET UNITYSDK_OFFSET(0x6F3F920)
#define PROTO_WORLDSOCIALCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F3F810)
#define PROTO_WORLDSOCIALCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3F6D0)
#define PROTO_WORLDSOCIALCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F3F010)
#define PROTO_WORLDSOCIALCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F3F680)
#define PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F3F1A0)
#define PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F3FC40)
#define PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F3FAF0)
#define PROTO_WORLDSOCIALCOMPDATA_SET_DAILYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6F3F630)
#define PROTO_WORLDSOCIALCOMPDATA_SET_HISTORYVISITCOUNT_OFFSET UNITYSDK_OFFSET(0x6F3EBE0)
#define PROTO_WORLDSOCIALCOMPDATA_SET_VISITCHATVISIBILITYTYPE_OFFSET UNITYSDK_OFFSET(0x6F3F800)
#define PROTO_WORLDSOCIALCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F3F650)
#define PROTO_WORLDSOCIALCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F3FF10)
#define PROTO_WORLDSOCIALCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F3F060)
#define PROTO_WORLDSOCIALCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F3F4B0)
#define PROTO_WORLDSOCIALCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F3F2D0)

namespace Proto
{
	inline static constexpr unsigned int WorldSocialCompData_TypeDefinitionIndex = 34984;

	class WorldSocialCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecord*>** StaticGet__repeated_visitRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldSocialVisitRecord*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialCompData_TypeDefinitionIndex)->GetStaticField(0x1B990, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerVisitingInfo*>** StaticGet__repeated_visitingPlayerInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SocialPlayerVisitingInfo*>**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialCompData_TypeDefinitionIndex)->GetStaticField(0x1B998, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldSocialCompData_TypeDefinitionIndex)->GetStaticField(0x1B9A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecord*>* visitRecordList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerVisitingInfo*>* visitingPlayerInfoList_; // 0x28
		::System::UInt32 historyVisitCount_; // 0x30
		::Proto::SocialVisitChatVisibilityType visitChatVisibilityType_; // 0x34
		::System::UInt32 dailyVisitCount_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldSocialCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_HistoryVisitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_SET_HISTORYVISITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldSocialCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldSocialCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_DailyVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_DAILYVISITCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_DailyVisitCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_SET_DAILYVISITCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SocialVisitChatVisibilityType get_VisitChatVisibilityType()
		{
			return ((::Proto::SocialVisitChatVisibilityType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_VISITCHATVISIBILITYTYPE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldSocialCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldSocialCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerVisitingInfo*>* get_VisitingPlayerInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SocialPlayerVisitingInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_VISITINGPLAYERINFOLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_VisitChatVisibilityType(::Proto::SocialVisitChatVisibilityType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SocialVisitChatVisibilityType))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_SET_VISITCHATVISIBILITYTYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WorldSocialCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::WorldSocialCompData* Clone()
		{
			return ((::Proto::WorldSocialCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_HistoryVisitCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_HISTORYVISITCOUNT_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecord*>* get_VisitRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldSocialVisitRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_VISITRECORDLIST_OFFSET))(this);
		}

		static ::Proto::WorldSocialCompData* CreateInstance()
		{
			return ((::Proto::WorldSocialCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldSocialCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldSocialCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDSOCIALCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
