#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XhsPost; }
namespace System { class String; }

#define PROTO_CREATEXHSPOSTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69B5830)
#define PROTO_CREATEXHSPOSTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69B5420)
#define PROTO_CREATEXHSPOSTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69B52E0)
#define PROTO_CREATEXHSPOSTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69B4B40)
#define PROTO_CREATEXHSPOSTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B5750)
#define PROTO_CREATEXHSPOSTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69B4C40)
#define PROTO_CREATEXHSPOSTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69B50D0)
#define PROTO_CREATEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B4E30)
#define PROTO_CREATEXHSPOSTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69B54F0)
#define PROTO_CREATEXHSPOSTRSP_GET_POST_OFFSET UNITYSDK_OFFSET(0x69B4E20)
#define PROTO_CREATEXHSPOSTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B5870)
#define PROTO_CREATEXHSPOSTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69B50E0)
#define PROTO_CREATEXHSPOSTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B4F50)
#define PROTO_CREATEXHSPOSTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69B4BD0)
#define PROTO_CREATEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69B5530)
#define PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69B4FF0)
#define PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69B55D0)
#define PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69B5590)
#define PROTO_CREATEXHSPOSTRSP_SET_POST_OFFSET UNITYSDK_OFFSET(0x69B5880)
#define PROTO_CREATEXHSPOSTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69B5580)
#define PROTO_CREATEXHSPOSTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69B5800)
#define PROTO_CREATEXHSPOSTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69B5840)
#define PROTO_CREATEXHSPOSTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69B5210)
#define PROTO_CREATEXHSPOSTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69B4B20)
#define PROTO_CREATEXHSPOSTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69B4A50)

namespace Proto
{
	inline static constexpr unsigned int CreateXhsPostRsp_TypeDefinitionIndex = 32592;

	class CreateXhsPostRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateXhsPostRsp_TypeDefinitionIndex)->GetStaticField(0x18AC8, 2);
		}
		::Proto::XhsPost* post_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::CreateXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP__CCTOR_OFFSET))();
		}

		::Proto::CreateXhsPostRsp* Clone()
		{
			return ((::Proto::CreateXhsPostRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CreateXhsPostRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::XhsPost* get_Post()
		{
			return ((::Proto::XhsPost*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_GET_POST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CreateXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CreateXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CreateXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::CreateXhsPostRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CreateXhsPostRsp*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CreateXhsPostRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CreateXhsPostRsp*&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CreateXhsPostRsp* CreateInstance()
		{
			return ((::Proto::CreateXhsPostRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Post(::Proto::XhsPost* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_CREATEXHSPOSTRSP_SET_POST_OFFSET))(this, E195662459BB85EA);
		}
	};
}
