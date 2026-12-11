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

#define PROTO_BESTIERITUALUPLOADPHOTOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6326F60)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63270C0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6326BD0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x63266E0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6326FC0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63265B0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6326EE0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6326A60)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6326910)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x63270B0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63266A0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x6326920)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6326F80)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63267E0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6326480)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6326B80)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6326930)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6326C70)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6327070)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x6326F20)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_MOMENTID_OFFSET UNITYSDK_OFFSET(0x6326F70)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_PHOTOURL_OFFSET UNITYSDK_OFFSET(0x6326A10)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6326EF0)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6326F30)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6327240)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6326780)
#define PROTO_BESTIERITUALUPLOADPHOTOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6326680)

namespace Proto
{
	inline static constexpr unsigned int BestieRitualUploadPhotoReq_TypeDefinitionIndex = 29008;

	class BestieRitualUploadPhotoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BestieRitualUploadPhotoReq_TypeDefinitionIndex)->GetStaticField(0x12578, 2);
		}
		::System::String* photoUrl_; // 0x20
		::System::UInt64 entityGuid_; // 0x28
		::System::UInt32 momentId_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BestieRitualUploadPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::BestieRitualUploadPhotoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_PARSER_OFFSET))();
		}

		::Proto::BestieRitualUploadPhotoReq* Clone()
		{
			return ((::Proto::BestieRitualUploadPhotoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::String* get_PhotoUrl()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_PHOTOURL_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BestieRitualUploadPhotoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BestieRitualUploadPhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BestieRitualUploadPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BestieRitualUploadPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MomentId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_MOMENTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::BestieRitualUploadPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PhotoUrl(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_SET_PHOTOURL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BestieRitualUploadPhotoReq* CreateInstance()
		{
			return ((::Proto::BestieRitualUploadPhotoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_MomentId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_GET_MOMENTID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BestieRitualUploadPhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BestieRitualUploadPhotoReq*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BESTIERITUALUPLOADPHOTOREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
