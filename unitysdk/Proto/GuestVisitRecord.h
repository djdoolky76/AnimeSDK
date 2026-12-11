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
namespace Proto { class GuestGatherCount; }
namespace Proto { class GuestRelationData; }
namespace Proto { class GuestVisitData; }
namespace System { class String; }

#define PROTO_GUESTVISITRECORD_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x80675B0)
#define PROTO_GUESTVISITRECORD_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x80666B0)
#define PROTO_GUESTVISITRECORD_CLEAR_OFFSET UNITYSDK_OFFSET(0x80670D0)
#define PROTO_GUESTVISITRECORD_CLONE_OFFSET UNITYSDK_OFFSET(0x80669A0)
#define PROTO_GUESTVISITRECORD_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8067B80)
#define PROTO_GUESTVISITRECORD_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8066D30)
#define PROTO_GUESTVISITRECORD_EQUALS_OFFSET UNITYSDK_OFFSET(0x80675D0)
#define PROTO_GUESTVISITRECORD_GET_DAILYGATHERCOUNTLIST_OFFSET UNITYSDK_OFFSET(0x8067350)
#define PROTO_GUESTVISITRECORD_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80678E0)
#define PROTO_GUESTVISITRECORD_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8067D70)
#define PROTO_GUESTVISITRECORD_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x80665D0)
#define PROTO_GUESTVISITRECORD_GET_RELATIONDATA_OFFSET UNITYSDK_OFFSET(0x8067E00)
#define PROTO_GUESTVISITRECORD_GET_VISITDATA_OFFSET UNITYSDK_OFFSET(0x8067DF0)
#define PROTO_GUESTVISITRECORD_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8067A50)
#define PROTO_GUESTVISITRECORD_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8067710)
#define PROTO_GUESTVISITRECORD_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8066A30)
#define PROTO_GUESTVISITRECORD_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8067A00)
#define PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8066810)
#define PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8067360)
#define PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8067DB0)
#define PROTO_GUESTVISITRECORD_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x8066D20)
#define PROTO_GUESTVISITRECORD_SET_RELATIONDATA_OFFSET UNITYSDK_OFFSET(0x8066D10)
#define PROTO_GUESTVISITRECORD_SET_VISITDATA_OFFSET UNITYSDK_OFFSET(0x80675C0)
#define PROTO_GUESTVISITRECORD_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8067D40)
#define PROTO_GUESTVISITRECORD_WRITETO_OFFSET UNITYSDK_OFFSET(0x8067D10)
#define PROTO_GUESTVISITRECORD__CCTOR_OFFSET UNITYSDK_OFFSET(0x80675E0)
#define PROTO_GUESTVISITRECORD__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8066AA0)
#define PROTO_GUESTVISITRECORD__CTOR_OFFSET UNITYSDK_OFFSET(0x80665E0)

namespace Proto
{
	inline static constexpr unsigned int GuestVisitRecord_TypeDefinitionIndex = 40521;

	class GuestVisitRecord : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuestGatherCount*>** StaticGet__repeated_dailyGatherCountList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuestGatherCount*>**)Il2CppClass::FromTypeDefinitionIndex(GuestVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13558, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GuestVisitRecord_TypeDefinitionIndex)->GetStaticField(0x13560, 2);
		}
		::Proto::GuestRelationData* relationData_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestGatherCount*>* dailyGatherCountList_; // 0x28
		::Proto::GuestVisitData* visitData_; // 0x30
		::System::UInt32 playerUid_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GuestVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GuestVisitRecord* Clone()
		{
			return ((::Proto::GuestVisitRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_CLONE_OFFSET))(this);
		}

		::System::Void set_RelationData(::Proto::GuestRelationData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestRelationData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_SET_RELATIONDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::GuestVisitRecord*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitRecord*&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestGatherCount*>* get_DailyGatherCountList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestGatherCount*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_DAILYGATHERCOUNTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_VisitData(::Proto::GuestVisitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitData*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_SET_VISITDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::GuestVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::GuestVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GuestVisitRecord*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GuestVisitRecord*&))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GuestVisitRecord* CreateInstance()
		{
			return ((::Proto::GuestVisitRecord*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::GuestVisitData* get_VisitData()
		{
			return ((::Proto::GuestVisitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_VISITDATA_OFFSET))(this);
		}

		::Proto::GuestRelationData* get_RelationData()
		{
			return ((::Proto::GuestRelationData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_GET_RELATIONDATA_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GuestVisitRecord* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_GUESTVISITRECORD_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
