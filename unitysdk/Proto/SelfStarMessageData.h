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

#define PROTO_SELFSTARMESSAGEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E2D990)
#define PROTO_SELFSTARMESSAGEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E2D870)
#define PROTO_SELFSTARMESSAGEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E2DD90)
#define PROTO_SELFSTARMESSAGEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6E2D030)
#define PROTO_SELFSTARMESSAGEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E2D3D0)
#define PROTO_SELFSTARMESSAGEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E2DCD0)
#define PROTO_SELFSTARMESSAGEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E2D9E0)
#define PROTO_SELFSTARMESSAGEDATA_GET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6E2DB20)
#define PROTO_SELFSTARMESSAGEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E2D750)
#define PROTO_SELFSTARMESSAGEDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6E2D510)
#define PROTO_SELFSTARMESSAGEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E2D4D0)
#define PROTO_SELFSTARMESSAGEDATA_GET_PUBLISHTIME_OFFSET UNITYSDK_OFFSET(0x6E2DE30)
#define PROTO_SELFSTARMESSAGEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E2DB70)
#define PROTO_SELFSTARMESSAGEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E2D9F0)
#define PROTO_SELFSTARMESSAGEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E2D0D0)
#define PROTO_SELFSTARMESSAGEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E2D480)
#define PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E2D270)
#define PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E2D520)
#define PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E2D9A0)
#define PROTO_SELFSTARMESSAGEDATA_SET_CONTENT_OFFSET UNITYSDK_OFFSET(0x6E2D380)
#define PROTO_SELFSTARMESSAGEDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6E2DBC0)
#define PROTO_SELFSTARMESSAGEDATA_SET_PUBLISHTIME_OFFSET UNITYSDK_OFFSET(0x6E2DB60)
#define PROTO_SELFSTARMESSAGEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E2DB30)
#define PROTO_SELFSTARMESSAGEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E2DBD0)
#define PROTO_SELFSTARMESSAGEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E2DC00)
#define PROTO_SELFSTARMESSAGEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E2D1F0)
#define PROTO_SELFSTARMESSAGEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6E2D250)

namespace Proto
{
	inline static constexpr unsigned int SelfStarMessageData_TypeDefinitionIndex = 34739;

	class SelfStarMessageData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SelfStarMessageData_TypeDefinitionIndex)->GetStaticField(0x1B2B0, 2);
		}
		::System::String* content_; // 0x20
		::System::UInt64 guid_; // 0x28
		::System::Int64 publishTime_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SelfStarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessageData*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SelfStarMessageData* Clone()
		{
			return ((::Proto::SelfStarMessageData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::SelfStarMessageData* CreateInstance()
		{
			return ((::Proto::SelfStarMessageData*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::SelfStarMessageData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SelfStarMessageData*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SelfStarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SelfStarMessageData*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* get_Content()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_GET_CONTENT_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_PublishTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_SET_PUBLISHTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::SelfStarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessageData*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Content(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_SET_CONTENT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SelfStarMessageData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessageData*&))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::SelfStarMessageData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SelfStarMessageData*))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_PublishTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SELFSTARMESSAGEDATA_GET_PUBLISHTIME_OFFSET))(this);
		}
	};
}
