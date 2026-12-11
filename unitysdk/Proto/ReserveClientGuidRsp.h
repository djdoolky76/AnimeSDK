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

#define PROTO_RESERVECLIENTGUIDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71EE120)
#define PROTO_RESERVECLIENTGUIDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71EE1B0)
#define PROTO_RESERVECLIENTGUIDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x71EDF30)
#define PROTO_RESERVECLIENTGUIDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x71EE3A0)
#define PROTO_RESERVECLIENTGUIDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71EEBC0)
#define PROTO_RESERVECLIENTGUIDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71EE880)
#define PROTO_RESERVECLIENTGUIDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x71EEA70)
#define PROTO_RESERVECLIENTGUIDRSP_GET_BEGINGUID_OFFSET UNITYSDK_OFFSET(0x71EEB10)
#define PROTO_RESERVECLIENTGUIDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71EE930)
#define PROTO_RESERVECLIENTGUIDRSP_GET_GUIDNUM_OFFSET UNITYSDK_OFFSET(0x71EE1A0)
#define PROTO_RESERVECLIENTGUIDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71EE080)
#define PROTO_RESERVECLIENTGUIDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71EEA60)
#define PROTO_RESERVECLIENTGUIDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71EEC70)
#define PROTO_RESERVECLIENTGUIDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71EDF50)
#define PROTO_RESERVECLIENTGUIDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71EE430)
#define PROTO_RESERVECLIENTGUIDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71EEAC0)
#define PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71EE540)
#define PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71EE5E0)
#define PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71EEA80)
#define PROTO_RESERVECLIENTGUIDRSP_SET_BEGINGUID_OFFSET UNITYSDK_OFFSET(0x71EE870)
#define PROTO_RESERVECLIENTGUIDRSP_SET_GUIDNUM_OFFSET UNITYSDK_OFFSET(0x71EDF20)
#define PROTO_RESERVECLIENTGUIDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x71EEA50)
#define PROTO_RESERVECLIENTGUIDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71EE0C0)
#define PROTO_RESERVECLIENTGUIDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x71EE0F0)
#define PROTO_RESERVECLIENTGUIDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x71EEB20)
#define PROTO_RESERVECLIENTGUIDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71EE180)
#define PROTO_RESERVECLIENTGUIDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x71EE130)

namespace Proto
{
	inline static constexpr unsigned int ReserveClientGuidRsp_TypeDefinitionIndex = 36493;

	class ReserveClientGuidRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReserveClientGuidRsp_TypeDefinitionIndex)->GetStaticField(0x1D020, 2);
		}
		::System::UInt32 guidNum_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt64 beginGuid_; // 0x28

		::System::Void _ctor(::Proto::ReserveClientGuidRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReserveClientGuidRsp*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP__CCTOR_OFFSET))();
		}

		::System::Void set_GuidNum(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_SET_GUIDNUM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GuidNum()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_GET_GUIDNUM_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ReserveClientGuidRsp* Clone()
		{
			return ((::Proto::ReserveClientGuidRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BeginGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_SET_BEGINGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ReserveClientGuidRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReserveClientGuidRsp*&))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ReserveClientGuidRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReserveClientGuidRsp*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReserveClientGuidRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReserveClientGuidRsp*&))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_BeginGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_GET_BEGINGUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReserveClientGuidRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReserveClientGuidRsp*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ReserveClientGuidRsp* CreateInstance()
		{
			return ((::Proto::ReserveClientGuidRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::ReserveClientGuidRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReserveClientGuidRsp*))((::PBYTE)hIl2Cpp + PROTO_RESERVECLIENTGUIDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
