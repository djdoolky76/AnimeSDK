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
namespace System { class String; }

#define PROTO_LUCAHEARTQUERYLOCATIONREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68541E0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6854330)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6853B10)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6853C50)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68541F0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6853A20)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x68540F0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6853EA0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_LUCAHEARTIDLIST_OFFSET UNITYSDK_OFFSET(0x6853C40)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x68537F0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6854180)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6853FC0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6853CC0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6853830)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6853880)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6854100)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68542F0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68537C0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68541B0)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6853940)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6853E10)
#define PROTO_LUCAHEARTQUERYLOCATIONREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6853BD0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartQueryLocationReq_TypeDefinitionIndex = 31737;

	class LucaHeartQueryLocationReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryLocationReq_TypeDefinitionIndex)->GetStaticField(0x16B30, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_lucaHeartIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartQueryLocationReq_TypeDefinitionIndex)->GetStaticField(0x16B38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* lucaHeartIdList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartQueryLocationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartQueryLocationReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartQueryLocationReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartQueryLocationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_LucaHeartIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_LUCAHEARTIDLIST_OFFSET))(this);
		}

		::Proto::LucaHeartQueryLocationReq* Clone()
		{
			return ((::Proto::LucaHeartQueryLocationReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::LucaHeartQueryLocationReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartQueryLocationReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::LucaHeartQueryLocationReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartQueryLocationReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartQueryLocationReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::LucaHeartQueryLocationReq* CreateInstance()
		{
			return ((::Proto::LucaHeartQueryLocationReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTQUERYLOCATIONREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
