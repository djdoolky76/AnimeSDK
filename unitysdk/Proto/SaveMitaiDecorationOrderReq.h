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

#define PROTO_SAVEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x727D380)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x727D9E0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x727D390)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x727D5B0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727D4E0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x727D810)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x727DAC0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727D0F0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x727DAA0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x727DA60)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x727D8B0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x727D480)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x727D6D0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x727D490)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x727D420)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x727D210)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x727D0B0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET UNITYSDK_OFFSET(0x727DAB0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x727D320)
#define PROTO_SAVEMITAIDECORATIONORDERREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x727D350)
#define PROTO_SAVEMITAIDECORATIONORDERREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x727DAD0)
#define PROTO_SAVEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x727D590)
#define PROTO_SAVEMITAIDECORATIONORDERREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x727D7D0)

namespace Proto
{
	inline static constexpr unsigned int SaveMitaiDecorationOrderReq_TypeDefinitionIndex = 36792;

	class SaveMitaiDecorationOrderReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SaveMitaiDecorationOrderReq_TypeDefinitionIndex)->GetStaticField(0x1CB30, 2);
		}
		::System::UInt32 orderCfgId_; // 0x20

		::System::Void _ctor(::Proto::SaveMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SaveMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SaveMitaiDecorationOrderReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SaveMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::SaveMitaiDecorationOrderReq* CreateInstance()
		{
			return ((::Proto::SaveMitaiDecorationOrderReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SaveMitaiDecorationOrderReq* Clone()
		{
			return ((::Proto::SaveMitaiDecorationOrderReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SaveMitaiDecorationOrderReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderReq*&))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_OrderCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_GET_ORDERCFGID_OFFSET))(this);
		}

		::System::Void set_OrderCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_SET_ORDERCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SaveMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SaveMitaiDecorationOrderReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SaveMitaiDecorationOrderReq*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SAVEMITAIDECORATIONORDERREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
