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

#define PROTO_FAKEDROP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6901FA0)
#define PROTO_FAKEDROP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6901D70)
#define PROTO_FAKEDROP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6901BD0)
#define PROTO_FAKEDROP_CLONE_OFFSET UNITYSDK_OFFSET(0x6901EA0)
#define PROTO_FAKEDROP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6902440)
#define PROTO_FAKEDROP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6901B20)
#define PROTO_FAKEDROP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6902030)
#define PROTO_FAKEDROP_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6902040)
#define PROTO_FAKEDROP_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x6901E70)
#define PROTO_FAKEDROP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69021D0)
#define PROTO_FAKEDROP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69023C0)
#define PROTO_FAKEDROP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69020A0)
#define PROTO_FAKEDROP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6901E80)
#define PROTO_FAKEDROP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6901C60)
#define PROTO_FAKEDROP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6901FB0)
#define PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6901AA0)
#define PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69024F0)
#define PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6902400)
#define PROTO_FAKEDROP_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x6902050)
#define PROTO_FAKEDROP_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x6902060)
#define PROTO_FAKEDROP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6902000)
#define PROTO_FAKEDROP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6902070)
#define PROTO_FAKEDROP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69022F0)
#define PROTO_FAKEDROP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6901F30)
#define PROTO_FAKEDROP__CTOR_OFFSET UNITYSDK_OFFSET(0x6901F80)

namespace Proto
{
	inline static constexpr unsigned int FakeDrop_TypeDefinitionIndex = 32112;

	class FakeDrop : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FakeDrop_TypeDefinitionIndex)->GetStaticField(0x18190, 2);
		}
		::System::UInt32 count_; // 0x20
		::System::UInt32 configId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FAKEDROP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FakeDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FakeDrop*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::FakeDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FakeDrop*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::FakeDrop*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FakeDrop*&))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_GET_COUNT_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::FakeDrop* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FakeDrop*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::FakeDrop* Clone()
		{
			return ((::Proto::FakeDrop*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::FakeDrop*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FakeDrop*&))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::FakeDrop* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FakeDrop*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::FakeDrop* CreateInstance()
		{
			return ((::Proto::FakeDrop*(*)())((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FAKEDROP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
