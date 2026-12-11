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

#define PROTO_COFFEERPSITDOWNRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7076320)
#define PROTO_COFFEERPSITDOWNRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7076B50)
#define PROTO_COFFEERPSITDOWNRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7076470)
#define PROTO_COFFEERPSITDOWNRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x7076750)
#define PROTO_COFFEERPSITDOWNRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7076A20)
#define PROTO_COFFEERPSITDOWNRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7076C20)
#define PROTO_COFFEERPSITDOWNRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7076BD0)
#define PROTO_COFFEERPSITDOWNRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7076500)
#define PROTO_COFFEERPSITDOWNRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7076BE0)
#define PROTO_COFFEERPSITDOWNRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7076CC0)
#define PROTO_COFFEERPSITDOWNRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7076B00)
#define PROTO_COFFEERPSITDOWNRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7076620)
#define PROTO_COFFEERPSITDOWNRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7076870)
#define PROTO_COFFEERPSITDOWNRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70769D0)
#define PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7076340)
#define PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7076CD0)
#define PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7076B10)
#define PROTO_COFFEERPSITDOWNRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x7076330)
#define PROTO_COFFEERPSITDOWNRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7076AD0)
#define PROTO_COFFEERPSITDOWNRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x70762F0)
#define PROTO_COFFEERPSITDOWNRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x70763A0)
#define PROTO_COFFEERPSITDOWNRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7076970)
#define PROTO_COFFEERPSITDOWNRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x70769B0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpSitDownRsp_TypeDefinitionIndex = 35605;

	class CoffeeRpSitDownRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpSitDownRsp_TypeDefinitionIndex)->GetStaticField(0x1C3A0, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CoffeeRpSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpSitDownRsp* Clone()
		{
			return ((::Proto::CoffeeRpSitDownRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpSitDownRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpSitDownRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::CoffeeRpSitDownRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpSitDownRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CoffeeRpSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpSitDownRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpSitDownRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpSitDownRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPSITDOWNRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
