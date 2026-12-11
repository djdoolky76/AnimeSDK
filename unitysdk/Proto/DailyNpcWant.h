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

#define PROTO_DAILYNPCWANT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65FE2C0)
#define PROTO_DAILYNPCWANT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65FE6F0)
#define PROTO_DAILYNPCWANT_CLEAR_OFFSET UNITYSDK_OFFSET(0x65FDDD0)
#define PROTO_DAILYNPCWANT_CLONE_OFFSET UNITYSDK_OFFSET(0x65FE4A0)
#define PROTO_DAILYNPCWANT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FE2D0)
#define PROTO_DAILYNPCWANT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65FDD20)
#define PROTO_DAILYNPCWANT_EQUALS_OFFSET UNITYSDK_OFFSET(0x65FE100)
#define PROTO_DAILYNPCWANT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FE380)
#define PROTO_DAILYNPCWANT_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x65FE6E0)
#define PROTO_DAILYNPCWANT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65FDCE0)
#define PROTO_DAILYNPCWANT_GET_WANTITEMID_OFFSET UNITYSDK_OFFSET(0x65FDD10)
#define PROTO_DAILYNPCWANT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65FE580)
#define PROTO_DAILYNPCWANT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FE200)
#define PROTO_DAILYNPCWANT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65FE110)
#define PROTO_DAILYNPCWANT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65FE340)
#define PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65FE080)
#define PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65FDED0)
#define PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65FE820)
#define PROTO_DAILYNPCWANT_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x65FDCC0)
#define PROTO_DAILYNPCWANT_SET_WANTITEMID_OFFSET UNITYSDK_OFFSET(0x65FDCD0)
#define PROTO_DAILYNPCWANT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65FE6B0)
#define PROTO_DAILYNPCWANT_WRITETO_OFFSET UNITYSDK_OFFSET(0x65FE7F0)
#define PROTO_DAILYNPCWANT__CCTOR_OFFSET UNITYSDK_OFFSET(0x65FE220)
#define PROTO_DAILYNPCWANT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65FDEB0)
#define PROTO_DAILYNPCWANT__CTOR_OFFSET UNITYSDK_OFFSET(0x65FDE60)

namespace Proto
{
	inline static constexpr unsigned int DailyNpcWant_TypeDefinitionIndex = 30634;

	class DailyNpcWant : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DailyNpcWant_TypeDefinitionIndex)->GetStaticField(0x133C8, 2);
		}
		::System::UInt32 npcId_; // 0x20
		::System::UInt32 wantItemId_; // 0x24

		::System::Void _ctor(::Proto::DailyNpcWant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyNpcWant*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT__CCTOR_OFFSET))();
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_WantItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_SET_WANTITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_WantItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_GET_WANTITEMID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::DailyNpcWant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyNpcWant*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::DailyNpcWant* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::DailyNpcWant*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::DailyNpcWant*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyNpcWant*&))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::DailyNpcWant* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::DailyNpcWant*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::DailyNpcWant* CreateInstance()
		{
			return ((::Proto::DailyNpcWant*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::DailyNpcWant* Clone()
		{
			return ((::Proto::DailyNpcWant*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_GET_NPCID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::DailyNpcWant*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::DailyNpcWant*&))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_DAILYNPCWANT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
