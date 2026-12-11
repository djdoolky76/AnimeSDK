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

#define PROTO_GETXHSPOSTDETAILRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7356350)
#define PROTO_GETXHSPOSTDETAILRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7356F40)
#define PROTO_GETXHSPOSTDETAILRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x73561E0)
#define PROTO_GETXHSPOSTDETAILRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x73565D0)
#define PROTO_GETXHSPOSTDETAILRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7356380)
#define PROTO_GETXHSPOSTDETAILRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7356AC0)
#define PROTO_GETXHSPOSTDETAILRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7356360)
#define PROTO_GETXHSPOSTDETAILRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7356840)
#define PROTO_GETXHSPOSTDETAILRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7356A80)
#define PROTO_GETXHSPOSTDETAILRSP_GET_POST_OFFSET UNITYSDK_OFFSET(0x7356A40)
#define PROTO_GETXHSPOSTDETAILRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7356370)
#define PROTO_GETXHSPOSTDETAILRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73567A0)
#define PROTO_GETXHSPOSTDETAILRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73564A0)
#define PROTO_GETXHSPOSTDETAILRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7356660)
#define PROTO_GETXHSPOSTDETAILRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7356430)
#define PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7356960)
#define PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7356DC0)
#define PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7356D70)
#define PROTO_GETXHSPOSTDETAILRSP_SET_POST_OFFSET UNITYSDK_OFFSET(0x73561D0)
#define PROTO_GETXHSPOSTDETAILRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7356DB0)
#define PROTO_GETXHSPOSTDETAILRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7356A50)
#define PROTO_GETXHSPOSTDETAILRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7356320)
#define PROTO_GETXHSPOSTDETAILRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7356CA0)
#define PROTO_GETXHSPOSTDETAILRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7356480)
#define PROTO_GETXHSPOSTDETAILRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x73566D0)

namespace Proto
{
	inline static constexpr unsigned int GetXhsPostDetailRsp_TypeDefinitionIndex = 27247;

	class GetXhsPostDetailRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetXhsPostDetailRsp_TypeDefinitionIndex)->GetStaticField(0x1D930, 2);
		}
		::Proto::XhsPost* post_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::GetXhsPostDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Post(::Proto::XhsPost* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPost*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_SET_POST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::GetXhsPostDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::GetXhsPostDetailRsp* CreateInstance()
		{
			return ((::Proto::GetXhsPostDetailRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::GetXhsPostDetailRsp* Clone()
		{
			return ((::Proto::GetXhsPostDetailRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::GetXhsPostDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::XhsPost* get_Post()
		{
			return ((::Proto::XhsPost*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_GET_POST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::GetXhsPostDetailRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::GetXhsPostDetailRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GetXhsPostDetailRsp*&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GetXhsPostDetailRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GetXhsPostDetailRsp*))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GETXHSPOSTDETAILRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
