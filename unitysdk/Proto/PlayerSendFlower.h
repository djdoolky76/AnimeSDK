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

#define PROTO_PLAYERSENDFLOWER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62B9EE0)
#define PROTO_PLAYERSENDFLOWER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62BA3D0)
#define PROTO_PLAYERSENDFLOWER_CLEAR_OFFSET UNITYSDK_OFFSET(0x62B9E20)
#define PROTO_PLAYERSENDFLOWER_CLONE_OFFSET UNITYSDK_OFFSET(0x62B9EF0)
#define PROTO_PLAYERSENDFLOWER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62BA1D0)
#define PROTO_PLAYERSENDFLOWER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62B9D70)
#define PROTO_PLAYERSENDFLOWER_EQUALS_OFFSET UNITYSDK_OFFSET(0x62BA2D0)
#define PROTO_PLAYERSENDFLOWER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62BA4E0)
#define PROTO_PLAYERSENDFLOWER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62BA7F0)
#define PROTO_PLAYERSENDFLOWER_GET_TARGETPLAYERGUID_OFFSET UNITYSDK_OFFSET(0x62BA1A0)
#define PROTO_PLAYERSENDFLOWER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62BA6C0)
#define PROTO_PLAYERSENDFLOWER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62BA2E0)
#define PROTO_PLAYERSENDFLOWER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62BA010)
#define PROTO_PLAYERSENDFLOWER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62BA280)
#define PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B9D10)
#define PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62BA5A0)
#define PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62BA4A0)
#define PROTO_PLAYERSENDFLOWER_SET_TARGETPLAYERGUID_OFFSET UNITYSDK_OFFSET(0x62BA6B0)
#define PROTO_PLAYERSENDFLOWER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62BA170)
#define PROTO_PLAYERSENDFLOWER_WRITETO_OFFSET UNITYSDK_OFFSET(0x62B9EB0)
#define PROTO_PLAYERSENDFLOWER__CCTOR_OFFSET UNITYSDK_OFFSET(0x62BA300)
#define PROTO_PLAYERSENDFLOWER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62BA1B0)
#define PROTO_PLAYERSENDFLOWER__CTOR_OFFSET UNITYSDK_OFFSET(0x62BA120)

namespace Proto
{
	inline static constexpr unsigned int PlayerSendFlower_TypeDefinitionIndex = 26426;

	class PlayerSendFlower : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerSendFlower_TypeDefinitionIndex)->GetStaticField(0x11998, 2);
		}
		::System::UInt64 targetPlayerGuid_; // 0x20

		::System::Void _ctor(::Proto::PlayerSendFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSendFlower*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerSendFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSendFlower*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerSendFlower* Clone()
		{
			return ((::Proto::PlayerSendFlower*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_TOSTRING_OFFSET))(this);
		}

		::System::UInt64 get_TargetPlayerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_GET_TARGETPLAYERGUID_OFFSET))(this);
		}

		static ::Proto::PlayerSendFlower* CreateInstance()
		{
			return ((::Proto::PlayerSendFlower*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::PlayerSendFlower* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerSendFlower*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::PlayerSendFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSendFlower*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::PlayerSendFlower*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerSendFlower*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerSendFlower*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerSendFlower*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_TargetPlayerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_SET_TARGETPLAYERGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERSENDFLOWER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
