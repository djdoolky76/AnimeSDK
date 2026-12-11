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

#define PROTO_TAKEPHOTOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x725A4C0)
#define PROTO_TAKEPHOTOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x725AAF0)
#define PROTO_TAKEPHOTOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x725AF20)
#define PROTO_TAKEPHOTOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x725ADA0)
#define PROTO_TAKEPHOTOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725B030)
#define PROTO_TAKEPHOTOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x725A5E0)
#define PROTO_TAKEPHOTOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x725AF10)
#define PROTO_TAKEPHOTOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725A880)
#define PROTO_TAKEPHOTOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x725AE80)
#define PROTO_TAKEPHOTOREQ_GET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x725AAE0)
#define PROTO_TAKEPHOTOREQ_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x725AD90)
#define PROTO_TAKEPHOTOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x725AAC0)
#define PROTO_TAKEPHOTOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x725A990)
#define PROTO_TAKEPHOTOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x725A4D0)
#define PROTO_TAKEPHOTOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x725AFD0)
#define PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x725AD10)
#define PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x725A690)
#define PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x725A840)
#define PROTO_TAKEPHOTOREQ_SET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x725AFC0)
#define PROTO_TAKEPHOTOREQ_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x725B020)
#define PROTO_TAKEPHOTOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x725AEC0)
#define PROTO_TAKEPHOTOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x725B0E0)
#define PROTO_TAKEPHOTOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x725AC40)
#define PROTO_TAKEPHOTOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x725AE30)
#define PROTO_TAKEPHOTOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x725AEF0)

namespace Proto
{
	inline static constexpr unsigned int TakePhotoReq_TypeDefinitionIndex = 36727;

	class TakePhotoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakePhotoReq_TypeDefinitionIndex)->GetStaticField(0x1D500, 2);
		}
		::System::UInt32 photoCfgId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::Int64 photoId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakePhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::TakePhotoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::TakePhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_PhotoCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_GET_PHOTOCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int64 get_PhotoId()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_GET_PHOTOID_OFFSET))(this);
		}

		::Proto::TakePhotoReq* Clone()
		{
			return ((::Proto::TakePhotoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TakePhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakePhotoReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TakePhotoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakePhotoReq*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PhotoCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_SET_PHOTOCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::TakePhotoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakePhotoReq*&))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_PhotoId(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TakePhotoReq* CreateInstance()
		{
			return ((::Proto::TakePhotoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKEPHOTOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
