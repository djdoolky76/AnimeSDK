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
namespace Proto { class FriendBestieMomentBrief; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_FRIENDRELATIONBEST_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B75E0)
#define PROTO_FRIENDRELATIONBEST_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B75F0)
#define PROTO_FRIENDRELATIONBEST_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B78E0)
#define PROTO_FRIENDRELATIONBEST_CLONE_OFFSET UNITYSDK_OFFSET(0x73B7480)
#define PROTO_FRIENDRELATIONBEST_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B7A90)
#define PROTO_FRIENDRELATIONBEST_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B7050)
#define PROTO_FRIENDRELATIONBEST_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B7C90)
#define PROTO_FRIENDRELATIONBEST_GET_BRIEFMOMENTLIST_OFFSET UNITYSDK_OFFSET(0x73B7A80)
#define PROTO_FRIENDRELATIONBEST_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B6EC0)
#define PROTO_FRIENDRELATIONBEST_GET_LASTREADVERSION_OFFSET UNITYSDK_OFFSET(0x73B7A70)
#define PROTO_FRIENDRELATIONBEST_GET_MOMENTDATAVERSION_OFFSET UNITYSDK_OFFSET(0x73B8260)
#define PROTO_FRIENDRELATIONBEST_GET_MOMENTREDDOTVERSION_OFFSET UNITYSDK_OFFSET(0x73B7A60)
#define PROTO_FRIENDRELATIONBEST_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B7390)
#define PROTO_FRIENDRELATIONBEST_GET_TIME_OFFSET UNITYSDK_OFFSET(0x73B7C80)
#define PROTO_FRIENDRELATIONBEST_GET_TODAYMOMENTCOUNT_OFFSET UNITYSDK_OFFSET(0x73B7470)
#define PROTO_FRIENDRELATIONBEST_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B73C0)
#define PROTO_FRIENDRELATIONBEST_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B6D30)
#define PROTO_FRIENDRELATIONBEST_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B6FE0)
#define PROTO_FRIENDRELATIONBEST_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B7590)
#define PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B7CF0)
#define PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B7ED0)
#define PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B6E90)
#define PROTO_FRIENDRELATIONBEST_SET_LASTREADVERSION_OFFSET UNITYSDK_OFFSET(0x73B7CA0)
#define PROTO_FRIENDRELATIONBEST_SET_MOMENTDATAVERSION_OFFSET UNITYSDK_OFFSET(0x73B7EB0)
#define PROTO_FRIENDRELATIONBEST_SET_MOMENTREDDOTVERSION_OFFSET UNITYSDK_OFFSET(0x73B7CB0)
#define PROTO_FRIENDRELATIONBEST_SET_TIME_OFFSET UNITYSDK_OFFSET(0x73B7EC0)
#define PROTO_FRIENDRELATIONBEST_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B6E60)
#define PROTO_FRIENDRELATIONBEST_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B7CC0)
#define PROTO_FRIENDRELATIONBEST__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B7B10)
#define PROTO_FRIENDRELATIONBEST__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B74F0)
#define PROTO_FRIENDRELATIONBEST__CTOR_OFFSET UNITYSDK_OFFSET(0x73B6BC0)

namespace Proto
{
	inline static constexpr unsigned int FriendRelationBest_TypeDefinitionIndex = 37176;

	class FriendRelationBest : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FriendRelationBest_TypeDefinitionIndex)->GetStaticField(0x1DD68, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMomentBrief*>** StaticGet__repeated_briefMomentList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FriendBestieMomentBrief*>**)Il2CppClass::FromTypeDefinitionIndex(FriendRelationBest_TypeDefinitionIndex)->GetStaticField(0x1DD70, 2);
		}
		static ::System::Object** StaticGet__map_todayMomentCount_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(FriendRelationBest_TypeDefinitionIndex)->GetStaticField(0x1DD78, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* todayMomentCount_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentBrief*>* briefMomentList_; // 0x28
		::System::UInt64 momentRedDotVersion_; // 0x30
		::System::UInt64 momentDataVersion_; // 0x38
		::System::UInt64 lastReadVersion_; // 0x40
		::System::Int64 time_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FriendRelationBest* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FriendRelationBest*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::FriendRelationBest* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_TodayMomentCount()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_TODAYMOMENTCOUNT_OFFSET))(this);
		}

		::Proto::FriendRelationBest* Clone()
		{
			return ((::Proto::FriendRelationBest*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::FriendRelationBest*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FriendRelationBest*&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_MomentRedDotVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_MOMENTREDDOTVERSION_OFFSET))(this);
		}

		::System::UInt64 get_LastReadVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_LASTREADVERSION_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentBrief*>* get_BriefMomentList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FriendBestieMomentBrief*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_BRIEFMOMENTLIST_OFFSET))(this);
		}

		static ::Proto::FriendRelationBest* CreateInstance()
		{
			return ((::Proto::FriendRelationBest*(*)())((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_CREATEINSTANCE_OFFSET))();
		}

		::System::Int64 get_Time()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_TIME_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FriendRelationBest* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastReadVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_SET_LASTREADVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_MomentRedDotVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_SET_MOMENTREDDOTVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::FriendRelationBest* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FriendRelationBest*))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_MomentDataVersion(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_SET_MOMENTDATAVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Time(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_SET_TIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_MomentDataVersion()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FRIENDRELATIONBEST_GET_MOMENTDATAVERSION_OFFSET))(this);
		}
	};
}
