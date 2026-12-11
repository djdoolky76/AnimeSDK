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

#define PROTO_REPORTTARGETSTATIONNOTE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66DAF30)
#define PROTO_REPORTTARGETSTATIONNOTE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66DB030)
#define PROTO_REPORTTARGETSTATIONNOTE_CLEAR_OFFSET UNITYSDK_OFFSET(0x66DAA40)
#define PROTO_REPORTTARGETSTATIONNOTE_CLONE_OFFSET UNITYSDK_OFFSET(0x66DA7E0)
#define PROTO_REPORTTARGETSTATIONNOTE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66DAB60)
#define PROTO_REPORTTARGETSTATIONNOTE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66DAF40)
#define PROTO_REPORTTARGETSTATIONNOTE_EQUALS_OFFSET UNITYSDK_OFFSET(0x66DAFE0)
#define PROTO_REPORTTARGETSTATIONNOTE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66DADD0)
#define PROTO_REPORTTARGETSTATIONNOTE_GET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x66DAEF0)
#define PROTO_REPORTTARGETSTATIONNOTE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66DAC60)
#define PROTO_REPORTTARGETSTATIONNOTE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66DACA0)
#define PROTO_REPORTTARGETSTATIONNOTE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66DAAD0)
#define PROTO_REPORTTARGETSTATIONNOTE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66DA900)
#define PROTO_REPORTTARGETSTATIONNOTE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66DAC10)
#define PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66DAAE0)
#define PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66DA6D0)
#define PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66DAFF0)
#define PROTO_REPORTTARGETSTATIONNOTE_SET_NOTEVERSION_OFFSET UNITYSDK_OFFSET(0x66DA6C0)
#define PROTO_REPORTTARGETSTATIONNOTE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66DA5C0)
#define PROTO_REPORTTARGETSTATIONNOTE_WRITETO_OFFSET UNITYSDK_OFFSET(0x66DAF00)
#define PROTO_REPORTTARGETSTATIONNOTE__CCTOR_OFFSET UNITYSDK_OFFSET(0x66DA5F0)
#define PROTO_REPORTTARGETSTATIONNOTE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66DAB40)
#define PROTO_REPORTTARGETSTATIONNOTE__CTOR_OFFSET UNITYSDK_OFFSET(0x66DAA00)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetStationNote_TypeDefinitionIndex = 31098;

	class ReportTargetStationNote : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetStationNote_TypeDefinitionIndex)->GetStaticField(0x168F8, 2);
		}
		::System::UInt32 noteVersion_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ReportTargetStationNote* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationNote*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_TOSTRING_OFFSET))(this);
		}

		::System::Void set_NoteVersion(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_SET_NOTEVERSION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ReportTargetStationNote* Clone()
		{
			return ((::Proto::ReportTargetStationNote*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::ReportTargetStationNote* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationNote*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::ReportTargetStationNote* CreateInstance()
		{
			return ((::Proto::ReportTargetStationNote*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetStationNote*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetStationNote*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_NoteVersion()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_GET_NOTEVERSION_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::ReportTargetStationNote*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationNote*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetStationNote* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetStationNote*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ReportTargetStationNote* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetStationNote*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETSTATIONNOTE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
