#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RepMergeErrorDetail; }
namespace System { class String; }

#define PROTO_REPENTITYSYNCRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6862FA0)
#define PROTO_REPENTITYSYNCRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6862C90)
#define PROTO_REPENTITYSYNCRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6863C00)
#define PROTO_REPENTITYSYNCRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6863B40)
#define PROTO_REPENTITYSYNCRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6862FC0)
#define PROTO_REPENTITYSYNCRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6863750)
#define PROTO_REPENTITYSYNCRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6863B30)
#define PROTO_REPENTITYSYNCRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6863A00)
#define PROTO_REPENTITYSYNCRESULT_GET_GUID_OFFSET UNITYSDK_OFFSET(0x6863E90)
#define PROTO_REPENTITYSYNCRESULT_GET_MERGEERRORS_OFFSET UNITYSDK_OFFSET(0x6863D90)
#define PROTO_REPENTITYSYNCRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68633D0)
#define PROTO_REPENTITYSYNCRESULT_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6863B20)
#define PROTO_REPENTITYSYNCRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6863650)
#define PROTO_REPENTITYSYNCRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6862E70)
#define PROTO_REPENTITYSYNCRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68636E0)
#define PROTO_REPENTITYSYNCRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6863150)
#define PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6863DA0)
#define PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6863410)
#define PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6863EA0)
#define PROTO_REPENTITYSYNCRESULT_SET_GUID_OFFSET UNITYSDK_OFFSET(0x6863270)
#define PROTO_REPENTITYSYNCRESULT_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6862FB0)
#define PROTO_REPENTITYSYNCRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6863D60)
#define PROTO_REPENTITYSYNCRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6863BD0)
#define PROTO_REPENTITYSYNCRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6863EE0)
#define PROTO_REPENTITYSYNCRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68631A0)
#define PROTO_REPENTITYSYNCRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6863280)

namespace Proto
{
	inline static constexpr unsigned int RepEntitySyncResult_TypeDefinitionIndex = 31791;

	class RepEntitySyncResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RepMergeErrorDetail*>** StaticGet__repeated_mergeErrors_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RepMergeErrorDetail*>**)Il2CppClass::FromTypeDefinitionIndex(RepEntitySyncResult_TypeDefinitionIndex)->GetStaticField(0x177C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RepEntitySyncResult_TypeDefinitionIndex)->GetStaticField(0x177C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepMergeErrorDetail*>* mergeErrors_; // 0x20
		::System::UInt64 guid_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::RepEntitySyncResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySyncResult*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT__CCTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::RepEntitySyncResult* CreateInstance()
		{
			return ((::Proto::RepEntitySyncResult*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::RepEntitySyncResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySyncResult*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RepEntitySyncResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySyncResult*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_GET_RETCODE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RepEntitySyncResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RepEntitySyncResult*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::RepEntitySyncResult* Clone()
		{
			return ((::Proto::RepEntitySyncResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepMergeErrorDetail*>* get_MergeErrors()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RepMergeErrorDetail*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_GET_MERGEERRORS_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::RepEntitySyncResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RepEntitySyncResult*&))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::RepEntitySyncResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RepEntitySyncResult*))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPENTITYSYNCRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
