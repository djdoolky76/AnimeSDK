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
namespace Proto { class GuestVisitRecord; }
namespace System { class String; }

#define PROTO_ALLGUESTVISITRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D2FA90)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D2F6F0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D2F360)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6D2FE40)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D2F7A0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D2EFB0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D2FFC0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_GET_ALLGUESTVISITRECORDLIST_OFFSET UNITYSDK_OFFSET(0x6D2FF40)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D2F4B0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D2F760)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D2FF50)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D2F930)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D2FED0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D2F6A0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D2FC10)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D2EF30)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D2FE00)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D2FAA0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D2FA60)
#define PROTO_ALLGUESTVISITRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D2FCD0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D2FAD0)
#define PROTO_ALLGUESTVISITRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6D2F5D0)

namespace Proto
{
	inline static constexpr unsigned int AllGuestVisitRecordNotify_TypeDefinitionIndex = 34410;

	class AllGuestVisitRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllGuestVisitRecordNotify_TypeDefinitionIndex)->GetStaticField(0x132B0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GuestVisitRecord*>** StaticGet__repeated_allGuestVisitRecordList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GuestVisitRecord*>**)Il2CppClass::FromTypeDefinitionIndex(AllGuestVisitRecordNotify_TypeDefinitionIndex)->GetStaticField(0x132B8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestVisitRecord*>* allGuestVisitRecordList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::AllGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AllGuestVisitRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllGuestVisitRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::AllGuestVisitRecordNotify* CreateInstance()
		{
			return ((::Proto::AllGuestVisitRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AllGuestVisitRecordNotify* Clone()
		{
			return ((::Proto::AllGuestVisitRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestVisitRecord*>* get_AllGuestVisitRecordList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GuestVisitRecord*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_GET_ALLGUESTVISITRECORDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AllGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllGuestVisitRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllGuestVisitRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllGuestVisitRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllGuestVisitRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLGUESTVISITRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
