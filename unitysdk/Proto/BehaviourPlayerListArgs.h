#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_BEHAVIOURPLAYERLISTARGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72E9660)
#define PROTO_BEHAVIOURPLAYERLISTARGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72E9DD0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x72E9AC0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_CLONE_OFFSET UNITYSDK_OFFSET(0x72E9780)
#define PROTO_BEHAVIOURPLAYERLISTARGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EA140)
#define PROTO_BEHAVIOURPLAYERLISTARGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72E99D0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x72E9D90)
#define PROTO_BEHAVIOURPLAYERLISTARGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E9E40)
#define PROTO_BEHAVIOURPLAYERLISTARGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72EA100)
#define PROTO_BEHAVIOURPLAYERLISTARGS_GET_PLAYERS_OFFSET UNITYSDK_OFFSET(0x72E9C00)
#define PROTO_BEHAVIOURPLAYERLISTARGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72E9FD0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E9FA0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72E97F0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72E9C80)
#define PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72E9CD0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72E9B80)
#define PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72E9F60)
#define PROTO_BEHAVIOURPLAYERLISTARGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72E9DA0)
#define PROTO_BEHAVIOURPLAYERLISTARGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x72E9750)
#define PROTO_BEHAVIOURPLAYERLISTARGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x72E9670)
#define PROTO_BEHAVIOURPLAYERLISTARGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72E9C10)
#define PROTO_BEHAVIOURPLAYERLISTARGS__CTOR_OFFSET UNITYSDK_OFFSET(0x72E9940)

namespace Proto
{
	inline static constexpr unsigned int BehaviourPlayerListArgs_TypeDefinitionIndex = 37014;

	class BehaviourPlayerListArgs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourPlayerListArgs_TypeDefinitionIndex)->GetStaticField(0x1AC80, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_players_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BehaviourPlayerListArgs_TypeDefinitionIndex)->GetStaticField(0x1AC88, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* players_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::BehaviourPlayerListArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourPlayerListArgs* Clone()
		{
			return ((::Proto::BehaviourPlayerListArgs*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourPlayerListArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_Players()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_GET_PLAYERS_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BehaviourPlayerListArgs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourPlayerListArgs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourPlayerListArgs*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BehaviourPlayerListArgs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BehaviourPlayerListArgs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourPlayerListArgs*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_GET_PARSER_OFFSET))();
		}

		static ::Proto::BehaviourPlayerListArgs* CreateInstance()
		{
			return ((::Proto::BehaviourPlayerListArgs*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURPLAYERLISTARGS_CREATEINSTANCE_OFFSET))();
		}
	};
}
