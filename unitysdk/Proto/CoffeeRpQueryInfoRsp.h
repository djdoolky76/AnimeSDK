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

#define PROTO_COFFEERPQUERYINFORSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8291690)
#define PROTO_COFFEERPQUERYINFORSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8291760)
#define PROTO_COFFEERPQUERYINFORSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x8290E80)
#define PROTO_COFFEERPQUERYINFORSP_CLONE_OFFSET UNITYSDK_OFFSET(0x82912F0)
#define PROTO_COFFEERPQUERYINFORSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82916A0)
#define PROTO_COFFEERPQUERYINFORSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8290F50)
#define PROTO_COFFEERPQUERYINFORSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8291140)
#define PROTO_COFFEERPQUERYINFORSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8291530)
#define PROTO_COFFEERPQUERYINFORSP_GET_ISEXISTOLDROOM_OFFSET UNITYSDK_OFFSET(0x8291750)
#define PROTO_COFFEERPQUERYINFORSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8290F10)
#define PROTO_COFFEERPQUERYINFORSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x8291650)
#define PROTO_COFFEERPQUERYINFORSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x82914D0)
#define PROTO_COFFEERPQUERYINFORSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8291000)
#define PROTO_COFFEERPQUERYINFORSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8291380)
#define PROTO_COFFEERPQUERYINFORSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8291220)
#define PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8291270)
#define PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8290CE0)
#define PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82914F0)
#define PROTO_COFFEERPQUERYINFORSP_SET_ISEXISTOLDROOM_OFFSET UNITYSDK_OFFSET(0x8291130)
#define PROTO_COFFEERPQUERYINFORSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x82914C0)
#define PROTO_COFFEERPQUERYINFORSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8291490)
#define PROTO_COFFEERPQUERYINFORSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8291660)
#define PROTO_COFFEERPQUERYINFORSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x8291150)
#define PROTO_COFFEERPQUERYINFORSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8290CC0)
#define PROTO_COFFEERPQUERYINFORSP__CTOR_OFFSET UNITYSDK_OFFSET(0x8290C70)

namespace Proto
{
	inline static constexpr unsigned int CoffeeRpQueryInfoRsp_TypeDefinitionIndex = 28605;

	class CoffeeRpQueryInfoRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CoffeeRpQueryInfoRsp_TypeDefinitionIndex)->GetStaticField(0x1D8C0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::Boolean isExistOldRoom_; // 0x24

		::System::Void _ctor(::Proto::CoffeeRpQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CoffeeRpQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsExistOldRoom(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_SET_ISEXISTOLDROOM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::CoffeeRpQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::CoffeeRpQueryInfoRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CoffeeRpQueryInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CoffeeRpQueryInfoRsp* Clone()
		{
			return ((::Proto::CoffeeRpQueryInfoRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::CoffeeRpQueryInfoRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CoffeeRpQueryInfoRsp* CreateInstance()
		{
			return ((::Proto::CoffeeRpQueryInfoRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::CoffeeRpQueryInfoRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CoffeeRpQueryInfoRsp*&))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsExistOldRoom()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_GET_ISEXISTOLDROOM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_COFFEERPQUERYINFORSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
