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

#define PROTO_UNLOCKSOUVENIRSLOTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69CD880)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69CDB00)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69CD0F0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69CD720)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CDA50)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69CD2E0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69CD050)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CD1C0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69CD060)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CD700)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69CDA40)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CD5D0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69CD4D0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69CD0A0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69CD990)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69CD380)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69CD180)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69CD710)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69CD9F0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69CD890)
#define PROTO_UNLOCKSOUVENIRSLOTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69CD8C0)
#define PROTO_UNLOCKSOUVENIRSLOTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69CDA20)
#define PROTO_UNLOCKSOUVENIRSLOTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69CD840)

namespace Proto
{
	inline static constexpr unsigned int UnlockSouvenirSlotRsp_TypeDefinitionIndex = 32656;

	class UnlockSouvenirSlotRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockSouvenirSlotRsp_TypeDefinitionIndex)->GetStaticField(0x18A28, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UnlockSouvenirSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::UnlockSouvenirSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockSouvenirSlotRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockSouvenirSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockSouvenirSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UnlockSouvenirSlotRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::UnlockSouvenirSlotRsp* Clone()
		{
			return ((::Proto::UnlockSouvenirSlotRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UnlockSouvenirSlotRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockSouvenirSlotRsp*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UnlockSouvenirSlotRsp* CreateInstance()
		{
			return ((::Proto::UnlockSouvenirSlotRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKSOUVENIRSLOTRSP_CALCULATESIZE_OFFSET))(this);
		}
	};
}
