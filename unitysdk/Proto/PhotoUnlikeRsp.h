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

#define PROTO_PHOTOUNLIKERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x811ED40)
#define PROTO_PHOTOUNLIKERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x811F2E0)
#define PROTO_PHOTOUNLIKERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x811EBC0)
#define PROTO_PHOTOUNLIKERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x811F210)
#define PROTO_PHOTOUNLIKERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x811EAA0)
#define PROTO_PHOTOUNLIKERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x811EC60)
#define PROTO_PHOTOUNLIKERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x811F000)
#define PROTO_PHOTOUNLIKERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x811EEC0)
#define PROTO_PHOTOUNLIKERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x811F450)
#define PROTO_PHOTOUNLIKERSP_GET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x811F440)
#define PROTO_PHOTOUNLIKERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x811EFF0)
#define PROTO_PHOTOUNLIKERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x811F1F0)
#define PROTO_PHOTOUNLIKERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x811ED50)
#define PROTO_PHOTOUNLIKERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x811F060)
#define PROTO_PHOTOUNLIKERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x811EB50)
#define PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x811F170)
#define PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x811E810)
#define PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x811EE80)
#define PROTO_PHOTOUNLIKERSP_SET_PHOTOID_OFFSET UNITYSDK_OFFSET(0x811EFE0)
#define PROTO_PHOTOUNLIKERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x811F2A0)
#define PROTO_PHOTOUNLIKERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x811F2B0)
#define PROTO_PHOTOUNLIKERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x811ED10)
#define PROTO_PHOTOUNLIKERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x811E9D0)
#define PROTO_PHOTOUNLIKERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x811F010)
#define PROTO_PHOTOUNLIKERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x811EBA0)

namespace Proto
{
	inline static constexpr unsigned int PhotoUnlikeRsp_TypeDefinitionIndex = 27725;

	class PhotoUnlikeRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PhotoUnlikeRsp_TypeDefinitionIndex)->GetStaticField(0x1D6F8, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 photoId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PhotoUnlikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PhotoUnlikeRsp* CreateInstance()
		{
			return ((::Proto::PhotoUnlikeRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::PhotoUnlikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PhotoId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_SET_PHOTOID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PhotoUnlikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::PhotoUnlikeRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PhotoUnlikeRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PhotoUnlikeRsp*&))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::PhotoUnlikeRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PhotoUnlikeRsp*))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PhotoUnlikeRsp* Clone()
		{
			return ((::Proto::PhotoUnlikeRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt64 get_PhotoId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_GET_PHOTOID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PHOTOUNLIKERSP_GET_PARSER_OFFSET))();
		}
	};
}
