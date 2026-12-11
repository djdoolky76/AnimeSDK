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

#define PROTO_SENDNPCGIFTUNBOXRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69AB830)
#define PROTO_SENDNPCGIFTUNBOXRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69ABFA0)
#define PROTO_SENDNPCGIFTUNBOXRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69AB6C0)
#define PROTO_SENDNPCGIFTUNBOXRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69ABA60)
#define PROTO_SENDNPCGIFTUNBOXRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AB760)
#define PROTO_SENDNPCGIFTUNBOXRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69AB5A0)
#define PROTO_SENDNPCGIFTUNBOXRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69AB880)
#define PROTO_SENDNPCGIFTUNBOXRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69AB8E0)
#define PROTO_SENDNPCGIFTUNBOXRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69ABBC0)
#define PROTO_SENDNPCGIFTUNBOXRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69ABA00)
#define PROTO_SENDNPCGIFTUNBOXRSP_GET_UNBOXITEMGUID_OFFSET UNITYSDK_OFFSET(0x69AB840)
#define PROTO_SENDNPCGIFTUNBOXRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69ABC00)
#define PROTO_SENDNPCGIFTUNBOXRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69AB650)
#define PROTO_SENDNPCGIFTUNBOXRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69AB490)
#define PROTO_SENDNPCGIFTUNBOXRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69AB670)
#define PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69ABF20)
#define PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69ABD30)
#define PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69ABA20)
#define PROTO_SENDNPCGIFTUNBOXRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69AB480)
#define PROTO_SENDNPCGIFTUNBOXRSP_SET_UNBOXITEMGUID_OFFSET UNITYSDK_OFFSET(0x69ABA10)
#define PROTO_SENDNPCGIFTUNBOXRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69ABEF0)
#define PROTO_SENDNPCGIFTUNBOXRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69AB850)
#define PROTO_SENDNPCGIFTUNBOXRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69ABAF0)
#define PROTO_SENDNPCGIFTUNBOXRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69AB810)
#define PROTO_SENDNPCGIFTUNBOXRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69AB890)

namespace Proto
{
	inline static constexpr unsigned int SendNpcGiftUnboxRsp_TypeDefinitionIndex = 32551;

	class SendNpcGiftUnboxRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendNpcGiftUnboxRsp_TypeDefinitionIndex)->GetStaticField(0x140A8, 2);
		}
		::System::UInt64 unboxItemGuid_; // 0x20
		::System::Int32 retcode_; // 0x28

		::System::Void _ctor(::Proto::SendNpcGiftUnboxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SendNpcGiftUnboxRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::SendNpcGiftUnboxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SendNpcGiftUnboxRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SendNpcGiftUnboxRsp*&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::SendNpcGiftUnboxRsp* CreateInstance()
		{
			return ((::Proto::SendNpcGiftUnboxRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_UnboxItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_GET_UNBOXITEMGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SendNpcGiftUnboxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_UnboxItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_SET_UNBOXITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::SendNpcGiftUnboxRsp* Clone()
		{
			return ((::Proto::SendNpcGiftUnboxRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SendNpcGiftUnboxRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SendNpcGiftUnboxRsp*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SENDNPCGIFTUNBOXRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
