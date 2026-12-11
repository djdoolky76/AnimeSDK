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

#define PROTO_SHAREPHOTOREVIEWRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73B19C0)
#define PROTO_SHAREPHOTOREVIEWRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73B1E30)
#define PROTO_SHAREPHOTOREVIEWRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73B14D0)
#define PROTO_SHAREPHOTOREVIEWRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73B1B20)
#define PROTO_SHAREPHOTOREVIEWRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B1D40)
#define PROTO_SHAREPHOTOREVIEWRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73B1560)
#define PROTO_SHAREPHOTOREVIEWRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x73B1600)
#define PROTO_SHAREPHOTOREVIEWRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B1780)
#define PROTO_SHAREPHOTOREVIEWRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73B1DF0)
#define PROTO_SHAREPHOTOREVIEWRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B1920)
#define PROTO_SHAREPHOTOREVIEWRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73B1FF0)
#define PROTO_SHAREPHOTOREVIEWRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B1610)
#define PROTO_SHAREPHOTOREVIEWRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73B1C40)
#define PROTO_SHAREPHOTOREVIEWRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73B18D0)
#define PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73B1EB0)
#define PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73B19D0)
#define PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73B1740)
#define PROTO_SHAREPHOTOREVIEWRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x73B1F10)
#define PROTO_SHAREPHOTOREVIEWRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73B18A0)
#define PROTO_SHAREPHOTOREVIEWRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x73B1990)
#define PROTO_SHAREPHOTOREVIEWRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x73B1F20)
#define PROTO_SHAREPHOTOREVIEWRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73B1970)
#define PROTO_SHAREPHOTOREVIEWRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73B1930)

namespace Proto
{
	inline static constexpr unsigned int SharePhotoReviewRsp_TypeDefinitionIndex = 37159;

	class SharePhotoReviewRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SharePhotoReviewRsp_TypeDefinitionIndex)->GetStaticField(0x1D740, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SharePhotoReviewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewRsp*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SharePhotoReviewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewRsp*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SharePhotoReviewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SharePhotoReviewRsp*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SharePhotoReviewRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SharePhotoReviewRsp*&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SharePhotoReviewRsp* Clone()
		{
			return ((::Proto::SharePhotoReviewRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::SharePhotoReviewRsp* CreateInstance()
		{
			return ((::Proto::SharePhotoReviewRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SharePhotoReviewRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewRsp*&))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SharePhotoReviewRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SharePhotoReviewRsp*))((::PBYTE)hIl2Cpp + PROTO_SHAREPHOTOREVIEWRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
