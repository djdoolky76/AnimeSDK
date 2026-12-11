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

#define PROTO_TAKENPCPICTURERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE75D0)
#define PROTO_TAKENPCPICTURERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CE7620)
#define PROTO_TAKENPCPICTURERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CE7A00)
#define PROTO_TAKENPCPICTURERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7CE7CD0)
#define PROTO_TAKENPCPICTURERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE7DE0)
#define PROTO_TAKENPCPICTURERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CE7AB0)
#define PROTO_TAKENPCPICTURERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CE77A0)
#define PROTO_TAKENPCPICTURERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE7800)
#define PROTO_TAKENPCPICTURERSP_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7CE7AA0)
#define PROTO_TAKENPCPICTURERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CE75E0)
#define PROTO_TAKENPCPICTURERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE7790)
#define PROTO_TAKENPCPICTURERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CE7E90)
#define PROTO_TAKENPCPICTURERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE75B0)
#define PROTO_TAKENPCPICTURERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CE7BC0)
#define PROTO_TAKENPCPICTURERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CE77B0)
#define PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CE81D0)
#define PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CE7FF0)
#define PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CE7B60)
#define PROTO_TAKENPCPICTURERSP_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x7CE7920)
#define PROTO_TAKENPCPICTURERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7CE7780)
#define PROTO_TAKENPCPICTURERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CE7FC0)
#define PROTO_TAKENPCPICTURERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CE7DB0)
#define PROTO_TAKENPCPICTURERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CE7930)
#define PROTO_TAKENPCPICTURERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CE7D60)
#define PROTO_TAKENPCPICTURERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x7CE7BA0)

namespace Proto
{
	inline static constexpr unsigned int TakeNpcPictureRsp_TypeDefinitionIndex = 38739;

	class TakeNpcPictureRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakeNpcPictureRsp_TypeDefinitionIndex)->GetStaticField(0x1F040, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 itemGUID_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TakeNpcPictureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::TakeNpcPictureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TakeNpcPictureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TakeNpcPictureRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TakeNpcPictureRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TakeNpcPictureRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_ItemGUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt64 get_ItemGUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TakeNpcPictureRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureRsp*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TakeNpcPictureRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TakeNpcPictureRsp*&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::TakeNpcPictureRsp* Clone()
		{
			return ((::Proto::TakeNpcPictureRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::TakeNpcPictureRsp* CreateInstance()
		{
			return ((::Proto::TakeNpcPictureRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TAKENPCPICTURERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
