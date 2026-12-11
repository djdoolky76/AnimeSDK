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

#define PROTO_XHSPOSTREDDOT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F26580)
#define PROTO_XHSPOSTREDDOT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F26A80)
#define PROTO_XHSPOSTREDDOT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F270D0)
#define PROTO_XHSPOSTREDDOT_CLONE_OFFSET UNITYSDK_OFFSET(0x7F26DA0)
#define PROTO_XHSPOSTREDDOT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F26960)
#define PROTO_XHSPOSTREDDOT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F266B0)
#define PROTO_XHSPOSTREDDOT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F26E80)
#define PROTO_XHSPOSTREDDOT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F26FB0)
#define PROTO_XHSPOSTREDDOT_GET_NUM_OFFSET UNITYSDK_OFFSET(0x7F26590)
#define PROTO_XHSPOSTREDDOT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F26F10)
#define PROTO_XHSPOSTREDDOT_GET_POSTID_OFFSET UNITYSDK_OFFSET(0x7F26540)
#define PROTO_XHSPOSTREDDOT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F26F50)
#define PROTO_XHSPOSTREDDOT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F26830)
#define PROTO_XHSPOSTREDDOT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F265A0)
#define PROTO_XHSPOSTREDDOT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F26A10)
#define PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F26E90)
#define PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F26BF0)
#define PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F26F70)
#define PROTO_XHSPOSTREDDOT_SET_NUM_OFFSET UNITYSDK_OFFSET(0x7F26BE0)
#define PROTO_XHSPOSTREDDOT_SET_POSTID_OFFSET UNITYSDK_OFFSET(0x7F26BD0)
#define PROTO_XHSPOSTREDDOT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F27170)
#define PROTO_XHSPOSTREDDOT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F26550)
#define PROTO_XHSPOSTREDDOT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F26760)
#define PROTO_XHSPOSTREDDOT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F26A60)
#define PROTO_XHSPOSTREDDOT__CTOR_OFFSET UNITYSDK_OFFSET(0x7F26E30)

namespace Proto
{
	inline static constexpr unsigned int XhsPostRedDot_TypeDefinitionIndex = 39769;

	class XhsPostRedDot : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XhsPostRedDot_TypeDefinitionIndex)->GetStaticField(0x18AA8, 2);
		}
		::System::UInt64 postId_; // 0x20
		::System::UInt32 num_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::XhsPostRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostRedDot*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT__CTOR_1_OFFSET))(this);
		}

		::System::UInt64 get_PostId()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_GET_POSTID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Num()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_GET_NUM_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::XhsPostRedDot*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostRedDot*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::XhsPostRedDot* CreateInstance()
		{
			return ((::Proto::XhsPostRedDot*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_PostId(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_SET_POSTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Num(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_SET_NUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XhsPostRedDot* Clone()
		{
			return ((::Proto::XhsPostRedDot*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XhsPostRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XhsPostRedDot*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::XhsPostRedDot*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XhsPostRedDot*&))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::XhsPostRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostRedDot*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::XhsPostRedDot* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XhsPostRedDot*))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XHSPOSTREDDOT_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
