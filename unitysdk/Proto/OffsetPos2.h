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

#define PROTO_OFFSETPOS2_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x61ECAB0)
#define PROTO_OFFSETPOS2_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x61ECF30)
#define PROTO_OFFSETPOS2_CLEAR_OFFSET UNITYSDK_OFFSET(0x61EC820)
#define PROTO_OFFSETPOS2_CLONE_OFFSET UNITYSDK_OFFSET(0x61EC8B0)
#define PROTO_OFFSETPOS2_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61ECD10)
#define PROTO_OFFSETPOS2_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x61EC770)
#define PROTO_OFFSETPOS2_EQUALS_OFFSET UNITYSDK_OFFSET(0x61ECE20)
#define PROTO_OFFSETPOS2_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61ECC50)
#define PROTO_OFFSETPOS2_GET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x61ECF20)
#define PROTO_OFFSETPOS2_GET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x61ECC20)
#define PROTO_OFFSETPOS2_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x61ECE40)
#define PROTO_OFFSETPOS2_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x61ECC30)
#define PROTO_OFFSETPOS2_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x61ECAC0)
#define PROTO_OFFSETPOS2_ONCLONE_OFFSET UNITYSDK_OFFSET(0x61EC920)
#define PROTO_OFFSETPOS2_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x61ECDA0)
#define PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x61ECE70)
#define PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x61EC580)
#define PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x61ECEF0)
#define PROTO_OFFSETPOS2_SET_OFFSETX_OFFSET UNITYSDK_OFFSET(0x61ECE30)
#define PROTO_OFFSETPOS2_SET_OFFSETY_OFFSET UNITYSDK_OFFSET(0x61ECE10)
#define PROTO_OFFSETPOS2_TOSTRING_OFFSET UNITYSDK_OFFSET(0x61ECBF0)
#define PROTO_OFFSETPOS2_WRITETO_OFFSET UNITYSDK_OFFSET(0x61ECA80)
#define PROTO_OFFSETPOS2__CCTOR_OFFSET UNITYSDK_OFFSET(0x61EC4E0)
#define PROTO_OFFSETPOS2__CTOR_1_OFFSET UNITYSDK_OFFSET(0x61ECDF0)
#define PROTO_OFFSETPOS2__CTOR_OFFSET UNITYSDK_OFFSET(0x61ECA30)

namespace Proto
{
	inline static constexpr unsigned int OffsetPos2_TypeDefinitionIndex = 25992;

	class OffsetPos2 : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(OffsetPos2_TypeDefinitionIndex)->GetStaticField(0x11D38, 2);
		}
		::System::Int32 offsetX_; // 0x20
		::System::Int32 offsetY_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::OffsetPos2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OffsetPos2*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::OffsetPos2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OffsetPos2*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::OffsetPos2* Clone()
		{
			return ((::Proto::OffsetPos2*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_OffsetY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_GET_OFFSETY_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::OffsetPos2* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OffsetPos2*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::OffsetPos2* CreateInstance()
		{
			return ((::Proto::OffsetPos2*(*)())((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::OffsetPos2*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::OffsetPos2*&))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_OffsetY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_SET_OFFSETY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::OffsetPos2*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::OffsetPos2*&))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::OffsetPos2* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::OffsetPos2*))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_OffsetX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_SET_OFFSETX_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_OffsetX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_GET_OFFSETX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OFFSETPOS2_CALCULATESIZE_OFFSET))(this);
		}
	};
}
