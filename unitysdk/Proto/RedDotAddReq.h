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

#define PROTO_REDDOTADDREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF6350)
#define PROTO_REDDOTADDREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FF5EE0)
#define PROTO_REDDOTADDREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FF5290)
#define PROTO_REDDOTADDREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7FF63C0)
#define PROTO_REDDOTADDREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF64E0)
#define PROTO_REDDOTADDREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FF5830)
#define PROTO_REDDOTADDREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FF63A0)
#define PROTO_REDDOTADDREQ_GET_DATA_OFFSET UNITYSDK_OFFSET(0x7FF6450)
#define PROTO_REDDOTADDREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF5170)
#define PROTO_REDDOTADDREQ_GET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x7FF6390)
#define PROTO_REDDOTADDREQ_GET_INFOLIST_OFFSET UNITYSDK_OFFSET(0x7FF57B0)
#define PROTO_REDDOTADDREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FF64A0)
#define PROTO_REDDOTADDREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FF6130)
#define PROTO_REDDOTADDREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF6000)
#define PROTO_REDDOTADDREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FF57C0)
#define PROTO_REDDOTADDREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FF6640)
#define PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FF6690)
#define PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FF55E0)
#define PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FF6460)
#define PROTO_REDDOTADDREQ_SET_DATA_OFFSET UNITYSDK_OFFSET(0x7FF63B0)
#define PROTO_REDDOTADDREQ_SET_GAMEPLAYID_OFFSET UNITYSDK_OFFSET(0x7FF5490)
#define PROTO_REDDOTADDREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FF54A0)
#define PROTO_REDDOTADDREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FF6360)
#define PROTO_REDDOTADDREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FF54D0)
#define PROTO_REDDOTADDREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FF5D40)
#define PROTO_REDDOTADDREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7FF5B40)

namespace Proto
{
	inline static constexpr unsigned int RedDotAddReq_TypeDefinitionIndex = 40304;

	class RedDotAddReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>** StaticGet__repeated_infoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::RedDotGameplayInfo*>**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddReq_TypeDefinitionIndex)->GetStaticField(0x1CAF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RedDotAddReq_TypeDefinitionIndex)->GetStaticField(0x1CAF8, 2);
		}
		::Proto::RedDotEachData* data_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* infoList_; // 0x28
		::System::UInt32 gameplayId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RedDotAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_GameplayId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_SET_GAMEPLAYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>* get_InfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::RedDotGameplayInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_GET_INFOLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::RedDotAddReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddReq*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::RedDotAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_GameplayId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_GET_GAMEPLAYID_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::RedDotAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RedDotAddReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::RedDotEachData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotEachData*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::RedDotAddReq* Clone()
		{
			return ((::Proto::RedDotAddReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_CLONE_OFFSET))(this);
		}

		::Proto::RedDotEachData* get_Data()
		{
			return ((::Proto::RedDotEachData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_GET_DATA_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::RedDotAddReq* CreateInstance()
		{
			return ((::Proto::RedDotAddReq*(*)())((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::RedDotAddReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RedDotAddReq*))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::RedDotAddReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RedDotAddReq*&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REDDOTADDREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
