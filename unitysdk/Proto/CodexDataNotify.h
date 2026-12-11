#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CodexDataNotify_Types_UpdateType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CodexData; }
namespace System { class String; }

#define PROTO_CODEXDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x696DC20)
#define PROTO_CODEXDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x696E3E0)
#define PROTO_CODEXDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x696DE30)
#define PROTO_CODEXDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x696DF90)
#define PROTO_CODEXDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696E4D0)
#define PROTO_CODEXDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x696DA50)
#define PROTO_CODEXDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x696DF70)
#define PROTO_CODEXDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x696DF80)
#define PROTO_CODEXDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696DC30)
#define PROTO_CODEXDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x696E3A0)
#define PROTO_CODEXDATANOTIFY_GET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x696E390)
#define PROTO_CODEXDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x696E220)
#define PROTO_CODEXDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x696E140)
#define PROTO_CODEXDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x696D9E0)
#define PROTO_CODEXDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x696E580)
#define PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x696E6A0)
#define PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x696E020)
#define PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x696E350)
#define PROTO_CODEXDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x696D9D0)
#define PROTO_CODEXDATANOTIFY_SET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x696E7E0)
#define PROTO_CODEXDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x696DE00)
#define PROTO_CODEXDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x696DBF0)
#define PROTO_CODEXDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x696E5D0)
#define PROTO_CODEXDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x696DDE0)
#define PROTO_CODEXDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x696DD50)

namespace Proto
{
	inline static constexpr unsigned int CodexDataNotify_TypeDefinitionIndex = 32402;

	class CodexDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexDataNotify_TypeDefinitionIndex)->GetStaticField(0x18240, 2);
		}
		::Proto::CodexData* data_; // 0x20
		::Proto::CodexDataNotify_Types_UpdateType updateType_; // 0x28

		::System::Void _ctor(::Proto::CodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_Data(::Proto::CodexData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexData*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::CodexDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::CodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexData* get_Data()
		{
			return ((::Proto::CodexData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::Proto::CodexDataNotify* Clone()
		{
			return ((::Proto::CodexDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::CodexDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CodexDataNotify_Types_UpdateType get_UpdateType()
		{
			return ((::Proto::CodexDataNotify_Types_UpdateType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_GET_UPDATETYPE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::CodexDataNotify* CreateInstance()
		{
			return ((::Proto::CodexDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_UpdateType(::Proto::CodexDataNotify_Types_UpdateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexDataNotify_Types_UpdateType))((::PBYTE)hIl2Cpp + PROTO_CODEXDATANOTIFY_SET_UPDATETYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
