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

#define PROTO_QUERYRECORDRESULTDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68F1750)
#define PROTO_QUERYRECORDRESULTDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68F1960)
#define PROTO_QUERYRECORDRESULTDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x68F13A0)
#define PROTO_QUERYRECORDRESULTDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x68F1060)
#define PROTO_QUERYRECORDRESULTDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68F1C60)
#define PROTO_QUERYRECORDRESULTDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68F1B60)
#define PROTO_QUERYRECORDRESULTDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x68F1C20)
#define PROTO_QUERYRECORDRESULTDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68F1280)
#define PROTO_QUERYRECORDRESULTDATA_GET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x68F1570)
#define PROTO_QUERYRECORDRESULTDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68F1700)
#define PROTO_QUERYRECORDRESULTDATA_GET_STATUS_OFFSET UNITYSDK_OFFSET(0x68F1740)
#define PROTO_QUERYRECORDRESULTDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68F1A20)
#define PROTO_QUERYRECORDRESULTDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68F1440)
#define PROTO_QUERYRECORDRESULTDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68F1100)
#define PROTO_QUERYRECORDRESULTDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68F1760)
#define PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68F1580)
#define PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68F17B0)
#define PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68F1690)
#define PROTO_QUERYRECORDRESULTDATA_SET_DISPLAY_OFFSET UNITYSDK_OFFSET(0x68F1640)
#define PROTO_QUERYRECORDRESULTDATA_SET_STATUS_OFFSET UNITYSDK_OFFSET(0x68F16D0)
#define PROTO_QUERYRECORDRESULTDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68F1C30)
#define PROTO_QUERYRECORDRESULTDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68F1B30)
#define PROTO_QUERYRECORDRESULTDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x68F1A60)
#define PROTO_QUERYRECORDRESULTDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68F16E0)
#define PROTO_QUERYRECORDRESULTDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x68F1220)

namespace Proto
{
	inline static constexpr unsigned int QueryRecordResultData_TypeDefinitionIndex = 32096;

	class QueryRecordResultData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(QueryRecordResultData_TypeDefinitionIndex)->GetStaticField(0x17F78, 2);
		}
		::System::String* display_; // 0x20
		::System::UInt32 status_; // 0x28

		::System::Void _ctor(::Proto::QueryRecordResultData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResultData*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA__CCTOR_OFFSET))();
		}

		::Proto::QueryRecordResultData* Clone()
		{
			return ((::Proto::QueryRecordResultData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_Display()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_GET_DISPLAY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Status(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_SET_STATUS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Status()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_GET_STATUS_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::QueryRecordResultData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::QueryRecordResultData*&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::QueryRecordResultData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResultData*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::QueryRecordResultData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResultData*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::QueryRecordResultData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::QueryRecordResultData*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Display(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_SET_DISPLAY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_TOSTRING_OFFSET))(this);
		}

		static ::Proto::QueryRecordResultData* CreateInstance()
		{
			return ((::Proto::QueryRecordResultData*(*)())((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::QueryRecordResultData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::QueryRecordResultData*&))((::PBYTE)hIl2Cpp + PROTO_QUERYRECORDRESULTDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
