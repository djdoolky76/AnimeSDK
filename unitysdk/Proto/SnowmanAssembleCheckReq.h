#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_SNOWMANASSEMBLECHECKREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68CA700)
#define PROTO_SNOWMANASSEMBLECHECKREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68CAAA0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x68CA8B0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x68CB060)
#define PROTO_SNOWMANASSEMBLECHECKREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CA9F0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x68CA720)
#define PROTO_SNOWMANASSEMBLECHECKREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68CA9D0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_GET_BODYSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x68CAEF0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CA370)
#define PROTO_SNOWMANASSEMBLECHECKREQ_GET_HEADSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x68CA9E0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68CA690)
#define PROTO_SNOWMANASSEMBLECHECKREQ_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x68CA9C0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68CB400)
#define PROTO_SNOWMANASSEMBLECHECKREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CA490)
#define PROTO_SNOWMANASSEMBLECHECKREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68CB160)
#define PROTO_SNOWMANASSEMBLECHECKREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68CA2C0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68CAF00)
#define PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x68CACB0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68CA330)
#define PROTO_SNOWMANASSEMBLECHECKREQ_SET_BODYSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x68CA710)
#define PROTO_SNOWMANASSEMBLECHECKREQ_SET_HEADSNOWBALLGUID_OFFSET UNITYSDK_OFFSET(0x68CB3F0)
#define PROTO_SNOWMANASSEMBLECHECKREQ_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x68CAC70)
#define PROTO_SNOWMANASSEMBLECHECKREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68CAC80)
#define PROTO_SNOWMANASSEMBLECHECKREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68CA6D0)
#define PROTO_SNOWMANASSEMBLECHECKREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x68CA5C0)
#define PROTO_SNOWMANASSEMBLECHECKREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68CB350)
#define PROTO_SNOWMANASSEMBLECHECKREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x68CA310)

namespace Proto
{
	inline static constexpr unsigned int SnowmanAssembleCheckReq_TypeDefinitionIndex = 32006;

	class SnowmanAssembleCheckReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SnowmanAssembleCheckReq_TypeDefinitionIndex)->GetStaticField(0x181C0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::System::UInt64 headSnowballGuid_; // 0x28
		::System::UInt64 bodySnowballGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SnowmanAssembleCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SnowmanAssembleCheckReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SnowmanAssembleCheckReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SnowmanAssembleCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_BodySnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_SET_BODYSNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::SnowmanAssembleCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SnowmanAssembleCheckReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SnowmanAssembleCheckReq*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_HeadSnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_GET_HEADSNOWBALLGUID_OFFSET))(this);
		}

		static ::Proto::SnowmanAssembleCheckReq* CreateInstance()
		{
			return ((::Proto::SnowmanAssembleCheckReq*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_BodySnowballGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_GET_BODYSNOWBALLGUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::SnowmanAssembleCheckReq* Clone()
		{
			return ((::Proto::SnowmanAssembleCheckReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_CLONE_OFFSET))(this);
		}

		::System::Void set_HeadSnowballGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_SET_HEADSNOWBALLGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::SnowmanAssembleCheckReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SnowmanAssembleCheckReq*&))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SNOWMANASSEMBLECHECKREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
