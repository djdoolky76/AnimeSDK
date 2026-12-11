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

#define PROTO_SNOWBALLUPDATERSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x82918B0)
#define PROTO_SNOWBALLUPDATERSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8292060)
#define PROTO_SNOWBALLUPDATERSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8291E00)
#define PROTO_SNOWBALLUPDATERSP_CLONE_OFFSET UNITYSDK_OFFSET(0x8291E90)
#define PROTO_SNOWBALLUPDATERSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8291A20)
#define PROTO_SNOWBALLUPDATERSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8291D60)
#define PROTO_SNOWBALLUPDATERSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x82920F0)
#define PROTO_SNOWBALLUPDATERSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8291B40)
#define PROTO_SNOWBALLUPDATERSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8292330)
#define PROTO_SNOWBALLUPDATERSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8291FF0)
#define PROTO_SNOWBALLUPDATERSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82920E0)
#define PROTO_SNOWBALLUPDATERSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x82918F0)
#define PROTO_SNOWBALLUPDATERSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8291C60)
#define PROTO_SNOWBALLUPDATERSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8291AD0)
#define PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8292000)
#define PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x82921D0)
#define PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8292370)
#define PROTO_SNOWBALLUPDATERSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8292320)
#define PROTO_SNOWBALLUPDATERSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82918C0)
#define PROTO_SNOWBALLUPDATERSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8291880)
#define PROTO_SNOWBALLUPDATERSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8292100)
#define PROTO_SNOWBALLUPDATERSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8291B20)
#define PROTO_SNOWBALLUPDATERSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8291FB0)

namespace Proto
{
	inline static constexpr unsigned int SnowballUpdateRsp_TypeDefinitionIndex = 28609;

	class SnowballUpdateRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowballUpdateRsp_TypeDefinitionIndex)->GetStaticField(0x171B0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor(::Proto::SnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SnowballUpdateRsp* CreateInstance()
		{
			return ((::Proto::SnowballUpdateRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::SnowballUpdateRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::SnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::SnowballUpdateRsp* Clone()
		{
			return ((::Proto::SnowballUpdateRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_CLONE_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SnowballUpdateRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowballUpdateRsp*))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowballUpdateRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowballUpdateRsp*&))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWBALLUPDATERSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
