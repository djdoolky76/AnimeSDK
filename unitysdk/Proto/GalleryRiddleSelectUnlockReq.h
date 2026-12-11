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

#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x650D060)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x650D110)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x650CD80)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x650D490)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650D5B0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x650CCE0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x650D190)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x650D010)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650D360)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x650D020)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x650D0D0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x650CE10)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x650D1D0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x650D2D0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x650D070)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x650D660)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x650D320)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_SET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x650D480)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x650D0E0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x650D1A0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x650CF40)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x650CCC0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x650CC80)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleSelectUnlockReq_TypeDefinitionIndex = 30035;

	class GalleryRiddleSelectUnlockReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleSelectUnlockReq_TypeDefinitionIndex)->GetStaticField(0x15248, 2);
		}
		::System::UInt32 creatureId_; // 0x20

		::System::Void _ctor(::Proto::GalleryRiddleSelectUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleSelectUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_CREATUREID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::GalleryRiddleSelectUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleSelectUnlockReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockReq*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::GalleryRiddleSelectUnlockReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockReq*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleSelectUnlockReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleSelectUnlockReq*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CreatureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_SET_CREATUREID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GalleryRiddleSelectUnlockReq* Clone()
		{
			return ((::Proto::GalleryRiddleSelectUnlockReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CLONE_OFFSET))(this);
		}

		static ::Proto::GalleryRiddleSelectUnlockReq* CreateInstance()
		{
			return ((::Proto::GalleryRiddleSelectUnlockReq*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
