#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LanternMessageData; }
namespace System { class String; }

#define PROTO_LANTERNINTERACTRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6794500)
#define PROTO_LANTERNINTERACTRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6793DA0)
#define PROTO_LANTERNINTERACTRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x67947B0)
#define PROTO_LANTERNINTERACTRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6793E70)
#define PROTO_LANTERNINTERACTRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6793F70)
#define PROTO_LANTERNINTERACTRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6794280)
#define PROTO_LANTERNINTERACTRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6794510)
#define PROTO_LANTERNINTERACTRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6794520)
#define PROTO_LANTERNINTERACTRSP_GET_ISBOOSTEDBYME_OFFSET UNITYSDK_OFFSET(0x6794940)
#define PROTO_LANTERNINTERACTRSP_GET_LANTERNDATA_OFFSET UNITYSDK_OFFSET(0x6793D90)
#define PROTO_LANTERNINTERACTRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67948F0)
#define PROTO_LANTERNINTERACTRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x67944F0)
#define PROTO_LANTERNINTERACTRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6794640)
#define PROTO_LANTERNINTERACTRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6794080)
#define PROTO_LANTERNINTERACTRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6793F00)
#define PROTO_LANTERNINTERACTRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6794020)
#define PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67943F0)
#define PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6793AC0)
#define PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6794950)
#define PROTO_LANTERNINTERACTRSP_SET_ISBOOSTEDBYME_OFFSET UNITYSDK_OFFSET(0x6794070)
#define PROTO_LANTERNINTERACTRSP_SET_LANTERNDATA_OFFSET UNITYSDK_OFFSET(0x6794930)
#define PROTO_LANTERNINTERACTRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6793D00)
#define PROTO_LANTERNINTERACTRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6793CD0)
#define PROTO_LANTERNINTERACTRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6794780)
#define PROTO_LANTERNINTERACTRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x67941B0)
#define PROTO_LANTERNINTERACTRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6793D70)
#define PROTO_LANTERNINTERACTRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6793D10)

namespace Proto
{
	inline static constexpr unsigned int LanternInteractRsp_TypeDefinitionIndex = 31577;

	class LanternInteractRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LanternInteractRsp_TypeDefinitionIndex)->GetStaticField(0x16E50, 2);
		}
		::Proto::LanternMessageData* lanternData_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::Boolean isBoostedByMe_; // 0x2C

		::System::Void _ctor(::Proto::LanternInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LanternMessageData* get_LanternData()
		{
			return ((::Proto::LanternMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_GET_LANTERNDATA_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::LanternInteractRsp* Clone()
		{
			return ((::Proto::LanternInteractRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_CLONE_OFFSET))(this);
		}

		static ::Proto::LanternInteractRsp* CreateInstance()
		{
			return ((::Proto::LanternInteractRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsBoostedByMe(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_SET_ISBOOSTEDBYME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::LanternInteractRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LanternInteractRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LanternInteractRsp*&))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::LanternInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LanternInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::LanternInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_GET_PARSER_OFFSET))();
		}

		::System::Void set_LanternData(::Proto::LanternMessageData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternMessageData*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_SET_LANTERNDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::LanternInteractRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LanternInteractRsp*))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsBoostedByMe()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_GET_ISBOOSTEDBYME_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LANTERNINTERACTRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
