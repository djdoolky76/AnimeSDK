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

#define PROTO_ISLANDBASEINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6D683B0)
#define PROTO_ISLANDBASEINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6D68690)
#define PROTO_ISLANDBASEINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6D68710)
#define PROTO_ISLANDBASEINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6D67E20)
#define PROTO_ISLANDBASEINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D687A0)
#define PROTO_ISLANDBASEINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6D682D0)
#define PROTO_ISLANDBASEINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6D682A0)
#define PROTO_ISLANDBASEINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D68080)
#define PROTO_ISLANDBASEINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6D68500)
#define PROTO_ISLANDBASEINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D688A0)
#define PROTO_ISLANDBASEINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6D683D0)
#define PROTO_ISLANDBASEINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D68370)
#define PROTO_ISLANDBASEINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6D67F40)
#define PROTO_ISLANDBASEINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6D68850)
#define PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6D67DC0)
#define PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6D68540)
#define PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6D688B0)
#define PROTO_ISLANDBASEINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6D683C0)
#define PROTO_ISLANDBASEINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6D681A0)
#define PROTO_ISLANDBASEINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6D68380)
#define PROTO_ISLANDBASEINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6D681D0)
#define PROTO_ISLANDBASEINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6D682B0)
#define PROTO_ISLANDBASEINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6D68040)

namespace Proto
{
	inline static constexpr unsigned int IslandBaseInfoRsp_TypeDefinitionIndex = 34565;

	class IslandBaseInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(IslandBaseInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1AC18, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::IslandBaseInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::IslandBaseInfoRsp* Clone()
		{
			return ((::Proto::IslandBaseInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::IslandBaseInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::IslandBaseInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::IslandBaseInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::IslandBaseInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::IslandBaseInfoRsp* CreateInstance()
		{
			return ((::Proto::IslandBaseInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::IslandBaseInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::IslandBaseInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::IslandBaseInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::IslandBaseInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_ISLANDBASEINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
