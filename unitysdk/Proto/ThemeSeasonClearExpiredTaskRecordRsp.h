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

#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68584A0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6857A60)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6857CC0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6858220)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6857B00)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6857C20)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6857AF0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6857DA0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68581A0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6857D50)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68584B0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6858010)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6858340)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6857BB0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6858140)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6857EC0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6857D60)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6857AE0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6858440)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6858470)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x68584C0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68581E0)
#define PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6857C00)

namespace Proto
{
	inline static constexpr unsigned int ThemeSeasonClearExpiredTaskRecordRsp_TypeDefinitionIndex = 31759;

	class ThemeSeasonClearExpiredTaskRecordRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ThemeSeasonClearExpiredTaskRecordRsp_TypeDefinitionIndex)->GetStaticField(0x178C0, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ThemeSeasonClearExpiredTaskRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::ThemeSeasonClearExpiredTaskRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::ThemeSeasonClearExpiredTaskRecordRsp* CreateInstance()
		{
			return ((::Proto::ThemeSeasonClearExpiredTaskRecordRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ThemeSeasonClearExpiredTaskRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ThemeSeasonClearExpiredTaskRecordRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ThemeSeasonClearExpiredTaskRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::ThemeSeasonClearExpiredTaskRecordRsp* Clone()
		{
			return ((::Proto::ThemeSeasonClearExpiredTaskRecordRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::ThemeSeasonClearExpiredTaskRecordRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ThemeSeasonClearExpiredTaskRecordRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ThemeSeasonClearExpiredTaskRecordRsp*&))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_THEMESEASONCLEAREXPIREDTASKRECORDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
