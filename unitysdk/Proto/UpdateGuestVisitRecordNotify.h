#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GuestVisitRecord; }
namespace System { class String; }

#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACB6A0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ACB660)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ACBFB0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6ACBD40)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACBC90)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ACB820)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACBB20)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACC0E0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_GUESTVISITRECORD_OFFSET UNITYSDK_OFFSET(0x6ACBB30)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ACBF70)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ACC240)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACB9F0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ACB7B0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACBB40)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACBEA0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACB6B0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACC200)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_SET_GUESTVISITRECORD_OFFSET UNITYSDK_OFFSET(0x6ACBC80)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ACB630)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ACB780)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ACBDD0)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ACBC60)
#define PROTO_UPDATEGUESTVISITRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACBB90)

namespace Proto
{
	inline static constexpr unsigned int UpdateGuestVisitRecordNotify_TypeDefinitionIndex = 33279;

	class UpdateGuestVisitRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateGuestVisitRecordNotify_TypeDefinitionIndex)->GetStaticField(0x141F8, 2);
		}
		::Proto::GuestVisitRecord* guestVisitRecord_; // 0x20

		::System::Void _ctor(::Proto::UpdateGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateGuestVisitRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestVisitRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UpdateGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GuestVisitRecord* get_GuestVisitRecord()
		{
			return ((::Proto::GuestVisitRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_GUESTVISITRECORD_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateGuestVisitRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateGuestVisitRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GuestVisitRecord(::Proto::GuestVisitRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GuestVisitRecord*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_SET_GUESTVISITRECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UpdateGuestVisitRecordNotify* CreateInstance()
		{
			return ((::Proto::UpdateGuestVisitRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::UpdateGuestVisitRecordNotify* Clone()
		{
			return ((::Proto::UpdateGuestVisitRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UpdateGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATEGUESTVISITRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
