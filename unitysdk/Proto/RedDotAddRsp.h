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
namespace Proto { class RedDotEachData; }
namespace Proto { class RedDotGameplayInfo; }
namespace System { class String; }

#define PROTO_REDDOTADDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F6B20)
#define PROTO_REDDOTADDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F7640)
#define PROTO_REDDOTADDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64F6730)
#define PROTO_REDDOTADDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64F7360)
#define PROTO_REDDOTADDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F77E0)
#define PROTO_REDDOTADDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64F64E0)
#define PROTO_REDDOTADDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64F7630)
#define PROTO_REDDOTADDRSP_GET_DATA_OFFSET UNITYSDK_OFFSET(0x64F6CA0)
#define PROTO_REDDOTADDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F6A00)
#define PROTO_REDDOTADDRSP_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x64F6940)
#define PROTO_REDDOTADDRSP_GET_INFOLIST_OFFSET UNITYSDK_OFFSET(0x64F7620)
#define PROTO_REDDOTADDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F75E0)
#define PROTO_REDDOTADDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64F6C90)
#define PROTO_REDDOTADDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F73F0)
#define PROTO_REDDOTADDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F6B30)
#define PROTO_REDDOTADDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64F6950)
#define PROTO_REDDOTADDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64F7590)
#define PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F6D90)
#define PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F70A0)
#define PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64F69C0)
#define PROTO_REDDOTADDRSP_SET_DATA_OFFSET UNITYSDK_OFFSET(0x64F7580)
#define PROTO_REDDOTADDRSP_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x64F6930)
#define PROTO_REDDOTADDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64F7350)
#define PROTO_REDDOTADDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F6C60)
#define PROTO_REDDOTADDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64F6D60)
#define PROTO_REDDOTADDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64F63D0)
#define PROTO_REDDOTADDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F6F60)
#define PROTO_REDDOTADDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64F6CB0)

namespace Proto
{
	inline static constexpr unsigned int RedDotAddRsp_TypeDefinitionIndex = 29959;

	class RedDotAddRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddRsp_TypeDefinitionIndex)->GetStaticField(0x15290, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>** StaticGet__repeated_infoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddRsp_TypeDefinitionIndex)->GetStaticField(0x15298, 2);
		}
		::Proto::RedDotEachData* data_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* infoList_; // 0x28
		::System::UInt32 gameplayId_; // 0x30
		::System::Int32 retcode_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::RedDotAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::RedDotAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RedDotAddRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::RedDotEachData* get_Data()
		{
			return ((::Proto::RedDotEachData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_DATA_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RedDotAddRsp* Clone()
		{
			return ((::Proto::RedDotAddRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::RedDotAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::RedDotEachData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotAddRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* get_InfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_GET_INFOLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotAddRsp*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::RedDotAddRsp* CreateInstance()
		{
			return ((::Proto::RedDotAddRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
