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

#define PROTO_GALLERYRIDDLEGETINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71B6820)
#define PROTO_GALLERYRIDDLEGETINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71B69F0)
#define PROTO_GALLERYRIDDLEGETINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71B6D20)
#define PROTO_GALLERYRIDDLEGETINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71B70E0)
#define PROTO_GALLERYRIDDLEGETINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B66D0)
#define PROTO_GALLERYRIDDLEGETINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71B6E70)
#define PROTO_GALLERYRIDDLEGETINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71B6D00)
#define PROTO_GALLERYRIDDLEGETINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B65A0)
#define PROTO_GALLERYRIDDLEGETINFORSP_GET_INFO_OFFSET UNITYSDK_OFFSET(0x71B6E60)
#define PROTO_GALLERYRIDDLEGETINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71B70A0)
#define PROTO_GALLERYRIDDLEGETINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71B6C10)
#define PROTO_GALLERYRIDDLEGETINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71B7270)
#define PROTO_GALLERYRIDDLEGETINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B6AC0)
#define PROTO_GALLERYRIDDLEGETINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71B7030)
#define PROTO_GALLERYRIDDLEGETINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71B6780)
#define PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71B6C20)
#define PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71B6830)
#define PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71B69B0)
#define PROTO_GALLERYRIDDLEGETINFORSP_SET_INFO_OFFSET UNITYSDK_OFFSET(0x71B66C0)
#define PROTO_GALLERYRIDDLEGETINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71B6D10)
#define PROTO_GALLERYRIDDLEGETINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71B7240)
#define PROTO_GALLERYRIDDLEGETINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71B67F0)
#define PROTO_GALLERYRIDDLEGETINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71B7170)
#define PROTO_GALLERYRIDDLEGETINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71B67D0)
#define PROTO_GALLERYRIDDLEGETINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71B6B60)

namespace Proto
{
	inline static constexpr unsigned int GalleryRiddleGetInfoRsp_TypeDefinitionIndex = 36357;

	class GalleryRiddleGetInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalleryRiddleGetInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1B640, 2);
		}
		::Proto::GalleryRiddleInfo* info_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::GalleryRiddleGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Info(::Proto::GalleryRiddleInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleInfo*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GalleryRiddleGetInfoRsp* CreateInstance()
		{
			return ((::Proto::GalleryRiddleGetInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::GalleryRiddleGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::GalleryRiddleGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::GalleryRiddleInfo* get_Info()
		{
			return ((::Proto::GalleryRiddleInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_GET_INFO_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalleryRiddleGetInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::GalleryRiddleGetInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalleryRiddleGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalleryRiddleGetInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalleryRiddleGetInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::GalleryRiddleGetInfoRsp* Clone()
		{
			return ((::Proto::GalleryRiddleGetInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALLERYRIDDLEGETINFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
