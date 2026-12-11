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

#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E36860)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E36CF0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E366A0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6E36AC0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E36D00)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E36610)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E368C0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E364E0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E36820)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E368E0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E36600)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E36BC0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E36A10)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E36870)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E368D0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E36CB0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E36A60)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E36A90)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E36730)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E36800)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6E364C0)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonClearExpiredTaskRecordReq_TypeDefinitionIndex = 34765;

	class ThemeSeasonClearExpiredTaskRecordReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonClearExpiredTaskRecordReq_TypeDefinitionIndex)->GetStaticField(0x1B3D8, 2);
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::ThemeSeasonClearExpiredTaskRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ThemeSeasonClearExpiredTaskRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonClearExpiredTaskRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonClearExpiredTaskRecordReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordReq*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonClearExpiredTaskRecordReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonClearExpiredTaskRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::ThemeSeasonClearExpiredTaskRecordReq* Clone()
		{
			return ((::Proto::ThemeSeasonClearExpiredTaskRecordReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::ThemeSeasonClearExpiredTaskRecordReq* CreateInstance()
		{
			return ((::Proto::ThemeSeasonClearExpiredTaskRecordReq*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::ThemeSeasonClearExpiredTaskRecordReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordReq*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
