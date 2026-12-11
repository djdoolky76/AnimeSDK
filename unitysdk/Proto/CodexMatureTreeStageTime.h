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

#define PROTO_CODEXMATURETREESTAGETIME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x726FD80)
#define PROTO_CODEXMATURETREESTAGETIME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x726FCF0)
#define PROTO_CODEXMATURETREESTAGETIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x726FAB0)
#define PROTO_CODEXMATURETREESTAGETIME_CLONE_OFFSET UNITYSDK_OFFSET(0x726F720)
#define PROTO_CODEXMATURETREESTAGETIME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726FC50)
#define PROTO_CODEXMATURETREESTAGETIME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x726FB50)
#define PROTO_CODEXMATURETREESTAGETIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x726FE60)
#define PROTO_CODEXMATURETREESTAGETIME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726F990)
#define PROTO_CODEXMATURETREESTAGETIME_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x726F950)
#define PROTO_CODEXMATURETREESTAGETIME_GET_FIRSTSEENTIME_OFFSET UNITYSDK_OFFSET(0x726FE70)
#define PROTO_CODEXMATURETREESTAGETIME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x726F590)
#define PROTO_CODEXMATURETREESTAGETIME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x726FFF0)
#define PROTO_CODEXMATURETREESTAGETIME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x726F5C0)
#define PROTO_CODEXMATURETREESTAGETIME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x726F810)
#define PROTO_CODEXMATURETREESTAGETIME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x726FC10)
#define PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x726FDC0)
#define PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x726FE80)
#define PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x726F960)
#define PROTO_CODEXMATURETREESTAGETIME_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x726FC00)
#define PROTO_CODEXMATURETREESTAGETIME_SET_FIRSTSEENTIME_OFFSET UNITYSDK_OFFSET(0x726FCE0)
#define PROTO_CODEXMATURETREESTAGETIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x726F6F0)
#define PROTO_CODEXMATURETREESTAGETIME_WRITETO_OFFSET UNITYSDK_OFFSET(0x726FD90)
#define PROTO_CODEXMATURETREESTAGETIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x7270010)
#define PROTO_CODEXMATURETREESTAGETIME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x726F900)
#define PROTO_CODEXMATURETREESTAGETIME__CTOR_OFFSET UNITYSDK_OFFSET(0x726FCC0)

namespace Proto
{
	inline static constexpr unsigned int CodexMatureTreeStageTime_TypeDefinitionIndex = 36775;

	class CodexMatureTreeStageTime : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexMatureTreeStageTime_TypeDefinitionIndex)->GetStaticField(0x18278, 2);
		}
		::System::Int64 firstSeenTime_; // 0x20
		::System::UInt32 entityConfigId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexMatureTreeStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_TOSTRING_OFFSET))(this);
		}

		::Proto::CodexMatureTreeStageTime* Clone()
		{
			return ((::Proto::CodexMatureTreeStageTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::CodexMatureTreeStageTime*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeStageTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexMatureTreeStageTime*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexMatureTreeStageTime*&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::CodexMatureTreeStageTime* CreateInstance()
		{
			return ((::Proto::CodexMatureTreeStageTime*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_FirstSeenTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_SET_FIRSTSEENTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexMatureTreeStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::CodexMatureTreeStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexMatureTreeStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_FirstSeenTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_GET_FIRSTSEENTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::CodexMatureTreeStageTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexMatureTreeStageTime*))((::PBYTE)hIl2Cpp + PROTO_CODEXMATURETREESTAGETIME_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
