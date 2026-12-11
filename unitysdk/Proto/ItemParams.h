#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ItemParams_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ITEMPARAMS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6880760)
#define PROTO_ITEMPARAMS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68805A0)
#define PROTO_ITEMPARAMS_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x6880BB0)
#define PROTO_ITEMPARAMS_CLEAR_OFFSET UNITYSDK_OFFSET(0x6880510)
#define PROTO_ITEMPARAMS_CLONE_OFFSET UNITYSDK_OFFSET(0x68807B0)
#define PROTO_ITEMPARAMS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6880C00)
#define PROTO_ITEMPARAMS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6880A30)
#define PROTO_ITEMPARAMS_EQUALS_OFFSET UNITYSDK_OFFSET(0x6880D40)
#define PROTO_ITEMPARAMS_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6880D10)
#define PROTO_ITEMPARAMS_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6880D20)
#define PROTO_ITEMPARAMS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6880450)
#define PROTO_ITEMPARAMS_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x6880A20)
#define PROTO_ITEMPARAMS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6880170)
#define PROTO_ITEMPARAMS_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x6880330)
#define PROTO_ITEMPARAMS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68802D0)
#define PROTO_ITEMPARAMS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68801A0)
#define PROTO_ITEMPARAMS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68808B0)
#define PROTO_ITEMPARAMS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6880770)
#define PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6880AF0)
#define PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6880D50)
#define PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6880420)
#define PROTO_ITEMPARAMS_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6880BF0)
#define PROTO_ITEMPARAMS_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6880D30)
#define PROTO_ITEMPARAMS_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x68803F0)
#define PROTO_ITEMPARAMS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6880BC0)
#define PROTO_ITEMPARAMS_WRITETO_OFFSET UNITYSDK_OFFSET(0x6880730)
#define PROTO_ITEMPARAMS__CCTOR_OFFSET UNITYSDK_OFFSET(0x6880C70)
#define PROTO_ITEMPARAMS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68809B0)
#define PROTO_ITEMPARAMS__CTOR_OFFSET UNITYSDK_OFFSET(0x6880150)

namespace Proto
{
	inline static constexpr unsigned int ItemParams_TypeDefinitionIndex = 31856;

	class ItemParams : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemParams_TypeDefinitionIndex)->GetStaticField(0x12730, 2);
		}
		::System::Object* detail_; // 0x20
		::System::UInt32 configId_; // 0x28
		::Proto::ItemParams_DetailOneofCase detailCase_; // 0x2C
		::System::UInt32 count_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemParams*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ItemParams* Clone()
		{
			return ((::Proto::ItemParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_CLONE_OFFSET))(this);
		}

		::Proto::ItemParams_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::ItemParams_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_CLEARDETAIL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::ItemParams* CreateInstance()
		{
			return ((::Proto::ItemParams*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_STARLEVEL_OFFSET))(this);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_CONFIGID_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ItemParams* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemParams*))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ItemParams*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemParams*&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMPARAMS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
