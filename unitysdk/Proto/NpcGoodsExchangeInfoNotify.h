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
namespace Proto { class NpcGoodsExchangeData; }
namespace System { class String; }

#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81423B0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8142990)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8142A30)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8142880)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8142720)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8142B60)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x8142EB0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8142EC0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_NPCEXCHANGEDATALIST_OFFSET UNITYSDK_OFFSET(0x8142980)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8143150)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8143190)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8143020)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8142910)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81422B0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8142660)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8142300)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8142FE0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8142A00)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8142380)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8142570)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81424C0)
#define PROTO_NPCGOODSEXCHANGEINFONOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x81423C0)

namespace Proto
{
	inline static constexpr unsigned int NpcGoodsExchangeInfoNotify_TypeDefinitionIndex = 27830;

	class NpcGoodsExchangeInfoNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeInfoNotify_TypeDefinitionIndex)->GetStaticField(0x13958, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcGoodsExchangeData*>** StaticGet__repeated_npcExchangeDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcGoodsExchangeData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcGoodsExchangeInfoNotify_TypeDefinitionIndex)->GetStaticField(0x13960, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGoodsExchangeData*>* npcExchangeDataList_; // 0x20

		::System::Void _ctor(::Proto::NpcGoodsExchangeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGoodsExchangeInfoNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGoodsExchangeInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::NpcGoodsExchangeInfoNotify* CreateInstance()
		{
			return ((::Proto::NpcGoodsExchangeInfoNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcGoodsExchangeInfoNotify* Clone()
		{
			return ((::Proto::NpcGoodsExchangeInfoNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGoodsExchangeData*>* get_NpcExchangeDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcGoodsExchangeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_NPCEXCHANGEDATALIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::NpcGoodsExchangeInfoNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcGoodsExchangeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcGoodsExchangeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcGoodsExchangeInfoNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGoodsExchangeInfoNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGOODSEXCHANGEINFONOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
