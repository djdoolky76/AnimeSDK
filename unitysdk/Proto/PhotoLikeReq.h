#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ClientPhoto; }
namespace System { class String; }

#define PROTO_PHOTOLIKEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62379F0)
#define PROTO_PHOTOLIKEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6237480)
#define PROTO_PHOTOLIKEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6237340)
#define PROTO_PHOTOLIKEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6237A70)
#define PROTO_PHOTOLIKEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62374C0)
#define PROTO_PHOTOLIKEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6237180)
#define PROTO_PHOTOLIKEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6237470)
#define PROTO_PHOTOLIKEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62378D0)
#define PROTO_PHOTOLIKEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6237A30)
#define PROTO_PHOTOLIKEREQ_GET_PHOTO_OFFSET UNITYSDK_OFFSET(0x62375E0)
#define PROTO_PHOTOLIKEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6237C70)
#define PROTO_PHOTOLIKEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6237B00)
#define PROTO_PHOTOLIKEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6237820)
#define PROTO_PHOTOLIKEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6237570)
#define PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6237780)
#define PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62376A0)
#define PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6237890)
#define PROTO_PHOTOLIKEREQ_SET_PHOTO_OFFSET UNITYSDK_OFFSET(0x6237770)
#define PROTO_PHOTOLIKEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6237B70)
#define PROTO_PHOTOLIKEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6237A00)
#define PROTO_PHOTOLIKEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6237BA0)
#define PROTO_PHOTOLIKEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62375C0)
#define PROTO_PHOTOLIKEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x62375F0)

namespace Proto
{
	inline static constexpr unsigned int PhotoLikeReq_TypeDefinitionIndex = 26125;

	class PhotoLikeReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoLikeReq_TypeDefinitionIndex)->GetStaticField(0x118F0, 2);
		}
		::Proto::ClientPhoto* photo_; // 0x20

		::System::Void _ctor(::Proto::PhotoLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PhotoLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::PhotoLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoLikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::PhotoLikeReq* CreateInstance()
		{
			return ((::Proto::PhotoLikeReq*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoLikeReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::ClientPhoto* get_Photo()
		{
			return ((::Proto::ClientPhoto*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_GET_PHOTO_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Photo(::Proto::ClientPhoto* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ClientPhoto*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_SET_PHOTO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PhotoLikeReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeReq*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_GET_PARSER_OFFSET))();
		}

		::Proto::PhotoLikeReq* Clone()
		{
			return ((::Proto::PhotoLikeReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::PhotoLikeReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeReq*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
