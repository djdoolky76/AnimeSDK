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

#define PROTO_PHOTOUNLIKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1E820)
#define PROTO_PHOTOUNLIKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E1EAE0)
#define PROTO_PHOTOUNLIKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E1EF50)
#define PROTO_PHOTOUNLIKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7E1EBC0)
#define PROTO_PHOTOUNLIKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1EDF0)
#define PROTO_PHOTOUNLIKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E1EEA0)
#define PROTO_PHOTOUNLIKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E1F360)
#define PROTO_PHOTOUNLIKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1E8C0)
#define PROTO_PHOTOUNLIKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E1EA50)
#define PROTO_PHOTOUNLIKEREQ_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x7E1EBB0)
#define PROTO_PHOTOUNLIKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E1F0C0)
#define PROTO_PHOTOUNLIKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1EA30)
#define PROTO_PHOTOUNLIKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E1ECE0)
#define PROTO_PHOTOUNLIKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E1E9E0)
#define PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E1F1F0)
#define PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E1F250)
#define PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E1E880)
#define PROTO_PHOTOUNLIKEREQ_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x7E1F0B0)
#define PROTO_PHOTOUNLIKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E1E850)
#define PROTO_PHOTOUNLIKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E1E7F0)
#define PROTO_PHOTOUNLIKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E1EFE0)
#define PROTO_PHOTOUNLIKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E1EA90)
#define PROTO_PHOTOUNLIKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7E1E830)

namespace Proto
{
	inline static constexpr unsigned int PhotoUnlikeReq_TypeDefinitionIndex = 39441;

	class PhotoUnlikeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoUnlikeReq_TypeDefinitionIndex)->GetStaticField(0x1D6F0, 2);
		}
		::System::UInt64 photoId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PhotoUnlikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoUnlikeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoUnlikeReq*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::PhotoUnlikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_GET_PHOTOID_OFFSET))(this);
		}

		::Proto::PhotoUnlikeReq* Clone()
		{
			return ((::Proto::PhotoUnlikeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::PhotoUnlikeReq* CreateInstance()
		{
			return ((::Proto::PhotoUnlikeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PhotoUnlikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::PhotoUnlikeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeReq*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::PhotoUnlikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoUnlikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKEREQ_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
