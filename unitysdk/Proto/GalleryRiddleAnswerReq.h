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

#define PROTO_GALLERYRIDDLEANSWERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4A830)
#define PROTO_GALLERYRIDDLEANSWERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F4AC20)
#define PROTO_GALLERYRIDDLEANSWERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F4A7A0)
#define PROTO_GALLERYRIDDLEANSWERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7F4A530)
#define PROTO_GALLERYRIDDLEANSWERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4A410)
#define PROTO_GALLERYRIDDLEANSWERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F4AA60)
#define PROTO_GALLERYRIDDLEANSWERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F4AEF0)
#define PROTO_GALLERYRIDDLEANSWERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4A940)
#define PROTO_GALLERYRIDDLEANSWERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F4AE30)
#define PROTO_GALLERYRIDDLEANSWERREQ_GET_SELECTOPTIONID_OFFSET UNITYSDK_OFFSET(0x7F4AB00)
#define PROTO_GALLERYRIDDLEANSWERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F4ACA0)
#define PROTO_GALLERYRIDDLEANSWERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4A790)
#define PROTO_GALLERYRIDDLEANSWERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F4A650)
#define PROTO_GALLERYRIDDLEANSWERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F4A4C0)
#define PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F4ADD0)
#define PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F4AB10)
#define PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F4AE70)
#define PROTO_GALLERYRIDDLEANSWERREQ_SET_SELECTOPTIONID_OFFSET UNITYSDK_OFFSET(0x7F4AEB0)
#define PROTO_GALLERYRIDDLEANSWERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F4AEC0)
#define PROTO_GALLERYRIDDLEANSWERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F4A910)
#define PROTO_GALLERYRIDDLEANSWERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F4A840)
#define PROTO_GALLERYRIDDLEANSWERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F4A510)
#define PROTO_GALLERYRIDDLEANSWERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7F4A750)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleAnswerReq_TypeDefinitionIndex = 39864;

	class GalleryRiddleAnswerReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleAnswerReq_TypeDefinitionIndex)->GetStaticField(0x1B638, 2);
		}
		::System::UInt32 selectOptionId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::GalleryRiddleAnswerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ__CTOR_1_OFFSET))(this);
		}

		static ::Proto::GalleryRiddleAnswerReq* CreateInstance()
		{
			return ((::Proto::GalleryRiddleAnswerReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::GalleryRiddleAnswerReq* Clone()
		{
			return ((::Proto::GalleryRiddleAnswerReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GalleryRiddleAnswerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleAnswerReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleAnswerReq*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleAnswerReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SelectOptionId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_GET_SELECTOPTIONID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GalleryRiddleAnswerReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleAnswerReq*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SelectOptionId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_SET_SELECTOPTIONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleAnswerReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleAnswerReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEANSWERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
