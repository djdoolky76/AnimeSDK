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

#define PROTO_GALLERYRIDDLEINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4F740)
#define PROTO_GALLERYRIDDLEINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C4F1E0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C4F970)
#define PROTO_GALLERYRIDDLEINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C4F830)
#define PROTO_GALLERYRIDDLEINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4F0B0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C4F290)
#define PROTO_GALLERYRIDDLEINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C4F1D0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4F440)
#define PROTO_GALLERYRIDDLEINFONOTIFY_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7C4F0A0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C4F6C0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C4FB70)
#define PROTO_GALLERYRIDDLEINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4F590)
#define PROTO_GALLERYRIDDLEINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C4F220)
#define PROTO_GALLERYRIDDLEINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C4F160)
#define PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C4F750)
#define PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C4FAA0)
#define PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C4F700)
#define PROTO_GALLERYRIDDLEINFONOTIFY_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7C4F820)
#define PROTO_GALLERYRIDDLEINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C4F560)
#define PROTO_GALLERYRIDDLEINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C4FC00)
#define PROTO_GALLERYRIDDLEINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C4FC30)
#define PROTO_GALLERYRIDDLEINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C4F8C0)
#define PROTO_GALLERYRIDDLEINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C4F1B0)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleInfoNotify_TypeDefinitionIndex = 38410;

	class GalleryRiddleInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleInfoNotify_TypeDefinitionIndex)->GetStaticField(0x1B658, 2);
		}
		::Proto::GalleryRiddleInfo* info_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::GalleryRiddleInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY__CCTOR_OFFSET))();
		}

		::Proto::GalleryRiddleInfo* get_Info()
		{
			return ((::Proto::GalleryRiddleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_GET_INFO_OFFSET))(this);
		}

		static ::Proto::GalleryRiddleInfoNotify* CreateInstance()
		{
			return ((::Proto::GalleryRiddleInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::GalleryRiddleInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::GalleryRiddleInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Info(::Proto::GalleryRiddleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::GalleryRiddleInfoNotify* Clone()
		{
			return ((::Proto::GalleryRiddleInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Proto::GalleryRiddleInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
