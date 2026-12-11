#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GalleryRiddleInfo; }
namespace System { class String; }

#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69AA2B0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69AA460)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69A9CB0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69A9910)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AA160)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69A9AF0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69AA050)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x69AA690)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69A9740)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x69AA040)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69AA2D0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69AA2C0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69AA320)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69A9860)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69A99A0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AA210)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AA060)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69A9DF0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AA6A0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_CREATUREID_OFFSET UNITYSDK_OFFSET(0x69AA5B0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x69AA310)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69AA450)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69A9AC0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69AA280)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69AA5C0)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69A9A10)
#define PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69AA260)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleSelectUnlockRsp_TypeDefinitionIndex = 32543;

	class GalleryRiddleSelectUnlockRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleSelectUnlockRsp_TypeDefinitionIndex)->GetStaticField(0x187C0, 2);
		}
		::Proto::GalleryRiddleInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 creatureId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleSelectUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::GalleryRiddleSelectUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::GalleryRiddleSelectUnlockRsp* Clone()
		{
			return ((::Proto::GalleryRiddleSelectUnlockRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleSelectUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::GalleryRiddleInfo* get_Info()
		{
			return ((::Proto::GalleryRiddleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_INFO_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleSelectUnlockRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::GalleryRiddleSelectUnlockRsp* CreateInstance()
		{
			return ((::Proto::GalleryRiddleSelectUnlockRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleSelectUnlockRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleSelectUnlockRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::GalleryRiddleSelectUnlockRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleSelectUnlockRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Info(::Proto::GalleryRiddleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_CreatureId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_SET_CREATUREID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_CreatureId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_GET_CREATUREID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLESELECTUNLOCKRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
