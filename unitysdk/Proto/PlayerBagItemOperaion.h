#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class ItemChangeParams; }
namespace Proto { class ItemOperation; }
namespace System { class String; }

#define PROTO_PLAYERBAGITEMOPERAION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62B7050)
#define PROTO_PLAYERBAGITEMOPERAION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62B7DC0)
#define PROTO_PLAYERBAGITEMOPERAION_CLEAR_OFFSET UNITYSDK_OFFSET(0x62B7400)
#define PROTO_PLAYERBAGITEMOPERAION_CLONE_OFFSET UNITYSDK_OFFSET(0x6260420)
#define PROTO_PLAYERBAGITEMOPERAION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B71E0)
#define PROTO_PLAYERBAGITEMOPERAION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62B7A10)
#define PROTO_PLAYERBAGITEMOPERAION_EQUALS_OFFSET UNITYSDK_OFFSET(0x62B7DB0)
#define PROTO_PLAYERBAGITEMOPERAION_GET_CHANGEPARAM_OFFSET UNITYSDK_OFFSET(0x62B7870)
#define PROTO_PLAYERBAGITEMOPERAION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B78F0)
#define PROTO_PLAYERBAGITEMOPERAION_GET_OPERATION_OFFSET UNITYSDK_OFFSET(0x62B7F90)
#define PROTO_PLAYERBAGITEMOPERAION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62B7B50)
#define PROTO_PLAYERBAGITEMOPERAION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62B7E40)
#define PROTO_PLAYERBAGITEMOPERAION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B7C70)
#define PROTO_PLAYERBAGITEMOPERAION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62B76C0)
#define PROTO_PLAYERBAGITEMOPERAION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62B7290)
#define PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62B75C0)
#define PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62B72E0)
#define PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62B78B0)
#define PROTO_PLAYERBAGITEMOPERAION_SET_CHANGEPARAM_OFFSET UNITYSDK_OFFSET(0x62B7DA0)
#define PROTO_PLAYERBAGITEMOPERAION_SET_OPERATION_OFFSET UNITYSDK_OFFSET(0x62B7B90)
#define PROTO_PLAYERBAGITEMOPERAION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62B7880)
#define PROTO_PLAYERBAGITEMOPERAION_WRITETO_OFFSET UNITYSDK_OFFSET(0x62B7020)
#define PROTO_PLAYERBAGITEMOPERAION__CCTOR_OFFSET UNITYSDK_OFFSET(0x62B7BA0)
#define PROTO_PLAYERBAGITEMOPERAION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62B71C0)
#define PROTO_PLAYERBAGITEMOPERAION__CTOR_OFFSET UNITYSDK_OFFSET(0x62B7060)

namespace Proto
{
	inline static constexpr unsigned int PlayerBagItemOperaion_TypeDefinitionIndex = 26415;

	class PlayerBagItemOperaion : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerBagItemOperaion_TypeDefinitionIndex)->GetStaticField(0x121E0, 2);
		}
		::Proto::ItemOperation* operation_; // 0x20
		::Proto::ItemChangeParams* changeParam_; // 0x28

		::System::Void _ctor(::Proto::PlayerBagItemOperaion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagItemOperaion*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::PlayerBagItemOperaion* CreateInstance()
		{
			return ((::Proto::PlayerBagItemOperaion*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerBagItemOperaion*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerBagItemOperaion*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PlayerBagItemOperaion* Clone()
		{
			return ((::Proto::PlayerBagItemOperaion*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_CLONE_OFFSET))(this);
		}

		::Proto::ItemChangeParams* get_ChangeParam()
		{
			return ((::Proto::ItemChangeParams*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_GET_CHANGEPARAM_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerBagItemOperaion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagItemOperaion*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_GET_PARSER_OFFSET))();
		}

		::System::Void set_Operation(::Proto::ItemOperation* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemOperation*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_SET_OPERATION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_ChangeParam(::Proto::ItemChangeParams* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemChangeParams*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_SET_CHANGEPARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::PlayerBagItemOperaion* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerBagItemOperaion*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerBagItemOperaion*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagItemOperaion*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::PlayerBagItemOperaion* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerBagItemOperaion*))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::ItemOperation* get_Operation()
		{
			return ((::Proto::ItemOperation*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERBAGITEMOPERAION_GET_OPERATION_OFFSET))(this);
		}
	};
}
