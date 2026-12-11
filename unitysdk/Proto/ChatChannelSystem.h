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

#define PROTO_CHATCHANNELSYSTEM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6986690)
#define PROTO_CHATCHANNELSYSTEM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6986D60)
#define PROTO_CHATCHANNELSYSTEM_CLEAR_OFFSET UNITYSDK_OFFSET(0x6986710)
#define PROTO_CHATCHANNELSYSTEM_CLONE_OFFSET UNITYSDK_OFFSET(0x69869E0)
#define PROTO_CHATCHANNELSYSTEM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6986800)
#define PROTO_CHATCHANNELSYSTEM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69863F0)
#define PROTO_CHATCHANNELSYSTEM_EQUALS_OFFSET UNITYSDK_OFFSET(0x6986B40)
#define PROTO_CHATCHANNELSYSTEM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6986570)
#define PROTO_CHATCHANNELSYSTEM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69864C0)
#define PROTO_CHATCHANNELSYSTEM_GET_RESERVED_OFFSET UNITYSDK_OFFSET(0x6986700)
#define PROTO_CHATCHANNELSYSTEM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69868B0)
#define PROTO_CHATCHANNELSYSTEM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6986490)
#define PROTO_CHATCHANNELSYSTEM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69862F0)
#define PROTO_CHATCHANNELSYSTEM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69866B0)
#define PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69867A0)
#define PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6986C20)
#define PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6986B00)
#define PROTO_CHATCHANNELSYSTEM_SET_RESERVED_OFFSET UNITYSDK_OFFSET(0x69866A0)
#define PROTO_CHATCHANNELSYSTEM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6986500)
#define PROTO_CHATCHANNELSYSTEM_WRITETO_OFFSET UNITYSDK_OFFSET(0x6986D30)
#define PROTO_CHATCHANNELSYSTEM__CCTOR_OFFSET UNITYSDK_OFFSET(0x6986B50)
#define PROTO_CHATCHANNELSYSTEM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6986530)
#define PROTO_CHATCHANNELSYSTEM__CTOR_OFFSET UNITYSDK_OFFSET(0x69864A0)

namespace Proto
{
	inline static constexpr unsigned int ChatChannelSystem_TypeDefinitionIndex = 32462;

	class ChatChannelSystem : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChatChannelSystem_TypeDefinitionIndex)->GetStaticField(0x16F68, 2);
		}
		::System::UInt32 reserved_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChatChannelSystem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelSystem*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM__CCTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::ChatChannelSystem*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelSystem*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::ChatChannelSystem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelSystem*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Reserved(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_SET_RESERVED_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ChatChannelSystem*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChatChannelSystem*&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Reserved()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_GET_RESERVED_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ChatChannelSystem* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChatChannelSystem*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ChatChannelSystem* CreateInstance()
		{
			return ((::Proto::ChatChannelSystem*(*)())((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ChatChannelSystem* Clone()
		{
			return ((::Proto::ChatChannelSystem*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChatChannelSystem* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChatChannelSystem*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHATCHANNELSYSTEM_CALCULATESIZE_OFFSET))(this);
		}
	};
}
