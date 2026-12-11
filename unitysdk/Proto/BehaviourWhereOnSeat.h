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

#define PROTO_BEHAVIOURWHEREONSEAT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDDDE0)
#define PROTO_BEHAVIOURWHEREONSEAT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FDE410)
#define PROTO_BEHAVIOURWHEREONSEAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FDDA40)
#define PROTO_BEHAVIOURWHEREONSEAT_CLONE_OFFSET UNITYSDK_OFFSET(0x6FDDB60)
#define PROTO_BEHAVIOURWHEREONSEAT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDE310)
#define PROTO_BEHAVIOURWHEREONSEAT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FDDDF0)
#define PROTO_BEHAVIOURWHEREONSEAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FDE2D0)
#define PROTO_BEHAVIOURWHEREONSEAT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDDFF0)
#define PROTO_BEHAVIOURWHEREONSEAT_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6FDE2C0)
#define PROTO_BEHAVIOURWHEREONSEAT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FDDAD0)
#define PROTO_BEHAVIOURWHEREONSEAT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FDE3F0)
#define PROTO_BEHAVIOURWHEREONSEAT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDE130)
#define PROTO_BEHAVIOURWHEREONSEAT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FDDC80)
#define PROTO_BEHAVIOURWHEREONSEAT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FDDB10)
#define PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FDE260)
#define PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FDDEA0)
#define PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FDDFB0)
#define PROTO_BEHAVIOURWHEREONSEAT_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6FDE4E0)
#define PROTO_BEHAVIOURWHEREONSEAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FDE3C0)
#define PROTO_BEHAVIOURWHEREONSEAT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FDE2E0)
#define PROTO_BEHAVIOURWHEREONSEAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FDE4F0)
#define PROTO_BEHAVIOURWHEREONSEAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FDE110)
#define PROTO_BEHAVIOURWHEREONSEAT__CTOR_OFFSET UNITYSDK_OFFSET(0x6FDDD90)

namespace Proto
{
	inline static constexpr unsigned int BehaviourWhereOnSeat_TypeDefinitionIndex = 35253;

	class BehaviourWhereOnSeat : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourWhereOnSeat_TypeDefinitionIndex)->GetStaticField(0x1ACD0, 2);
		}
		::System::UInt64 guid_; // 0x20

		::System::Void _ctor(::Proto::BehaviourWhereOnSeat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourWhereOnSeat*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourWhereOnSeat*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::BehaviourWhereOnSeat* Clone()
		{
			return ((::Proto::BehaviourWhereOnSeat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BehaviourWhereOnSeat*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourWhereOnSeat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::BehaviourWhereOnSeat* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BehaviourWhereOnSeat* CreateInstance()
		{
			return ((::Proto::BehaviourWhereOnSeat*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BehaviourWhereOnSeat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHEREONSEAT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
