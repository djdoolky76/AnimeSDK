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

#define PROTO_PHOTOLIKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71C91C0)
#define PROTO_PHOTOLIKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71C8D00)
#define PROTO_PHOTOLIKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71C8790)
#define PROTO_PHOTOLIKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71C8C20)
#define PROTO_PHOTOLIKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71C8940)
#define PROTO_PHOTOLIKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71C8860)
#define PROTO_PHOTOLIKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71C8830)
#define PROTO_PHOTOLIKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C90A0)
#define PROTO_PHOTOLIKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71C9230)
#define PROTO_PHOTOLIKERSP_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x71C8650)
#define PROTO_PHOTOLIKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71C8840)
#define PROTO_PHOTOLIKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71C9270)
#define PROTO_PHOTOLIKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71C8660)
#define PROTO_PHOTOLIKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71C8A40)
#define PROTO_PHOTOLIKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71C89F0)
#define PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71C9020)
#define PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71C8E60)
#define PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71C9290)
#define PROTO_PHOTOLIKERSP_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x71C8910)
#define PROTO_PHOTOLIKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71C8850)
#define PROTO_PHOTOLIKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71C9200)
#define PROTO_PHOTOLIKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71C91D0)
#define PROTO_PHOTOLIKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71C8B50)
#define PROTO_PHOTOLIKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71C8CB0)
#define PROTO_PHOTOLIKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71C8920)

namespace Proto
{
	inline static constexpr unsigned int PhotoLikeRsp_TypeDefinitionIndex = 36396;

	class PhotoLikeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoLikeRsp_TypeDefinitionIndex)->GetStaticField(0x1D190, 2);
		}
		::System::UInt64 photoId_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PhotoLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_GET_PHOTOID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::PhotoLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::PhotoLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::PhotoLikeRsp* CreateInstance()
		{
			return ((::Proto::PhotoLikeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::PhotoLikeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::PhotoLikeRsp* Clone()
		{
			return ((::Proto::PhotoLikeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoLikeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoLikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::PhotoLikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoLikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
