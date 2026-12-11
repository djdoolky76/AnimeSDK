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

#define PROTO_COFFEERPCUTBGMRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64D5270)
#define PROTO_COFFEERPCUTBGMRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64D5A60)
#define PROTO_COFFEERPCUTBGMRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64D5320)
#define PROTO_COFFEERPCUTBGMRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64D5690)
#define PROTO_COFFEERPCUTBGMRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D5920)
#define PROTO_COFFEERPCUTBGMRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64D5280)
#define PROTO_COFFEERPCUTBGMRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64D5230)
#define PROTO_COFFEERPCUTBGMRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D54E0)
#define PROTO_COFFEERPCUTBGMRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64D59D0)
#define PROTO_COFFEERPCUTBGMRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64D5A10)
#define PROTO_COFFEERPCUTBGMRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64D5680)
#define PROTO_COFFEERPCUTBGMRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D53B0)
#define PROTO_COFFEERPCUTBGMRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64D57B0)
#define PROTO_COFFEERPCUTBGMRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64D5630)
#define PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64D5100)
#define PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64D5AE0)
#define PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64D5A20)
#define PROTO_COFFEERPCUTBGMRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64D5910)
#define PROTO_COFFEERPCUTBGMRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64D5600)
#define PROTO_COFFEERPCUTBGMRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64D5240)
#define PROTO_COFFEERPCUTBGMRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64D5160)
#define PROTO_COFFEERPCUTBGMRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64D58F0)
#define PROTO_COFFEERPCUTBGMRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64D58B0)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpCutBgmRsp_TypeDefinitionIndex = 29885;

	class CoffeeRpCutBgmRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpCutBgmRsp_TypeDefinitionIndex)->GetStaticField(0x14C90, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::CoffeeRpCutBgmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CoffeeRpCutBgmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpCutBgmRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpCutBgmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpCutBgmRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpCutBgmRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpCutBgmRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CoffeeRpCutBgmRsp* Clone()
		{
			return ((::Proto::CoffeeRpCutBgmRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CoffeeRpCutBgmRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpCutBgmRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::CoffeeRpCutBgmRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpCutBgmRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPCUTBGMRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
