#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexSubTypeData; }
namespace System { class String; }

#define PROTO_CODEXSUBTYPEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6425410)
#define PROTO_CODEXSUBTYPEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6425630)
#define PROTO_CODEXSUBTYPEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6425180)
#define PROTO_CODEXSUBTYPEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6425790)
#define PROTO_CODEXSUBTYPEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6425B70)
#define PROTO_CODEXSUBTYPEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6424FE0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6425890)
#define PROTO_CODEXSUBTYPEDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x64259C0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6425670)
#define PROTO_CODEXSUBTYPEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64255C0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6425AA0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64252B0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6425820)
#define PROTO_CODEXSUBTYPEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6425570)
#define PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64254D0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64259D0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64258A0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x64258E0)
#define PROTO_CODEXSUBTYPEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6425600)
#define PROTO_CODEXSUBTYPEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x64253E0)
#define PROTO_CODEXSUBTYPEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x64258F0)
#define PROTO_CODEXSUBTYPEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64254B0)
#define PROTO_CODEXSUBTYPEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6425420)

namespace Proto
{
	inline static constexpr unsigned int CodexSubTypeDataNotify_TypeDefinitionIndex = 29599;

	class CodexSubTypeDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexSubTypeDataNotify_TypeDefinitionIndex)->GetStaticField(0x13390, 2);
		}
		::Proto::CodexSubTypeData* data_; // 0x20

		::System::Void _ctor(::Proto::CodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::CodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexSubTypeDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexSubTypeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::CodexSubTypeDataNotify* Clone()
		{
			return ((::Proto::CodexSubTypeDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::CodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::CodexSubTypeData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeData*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::CodexSubTypeData* get_Data()
		{
			return ((::Proto::CodexSubTypeData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::CodexSubTypeDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CodexSubTypeDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexSubTypeDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CodexSubTypeDataNotify* CreateInstance()
		{
			return ((::Proto::CodexSubTypeDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXSUBTYPEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}
	};
}
