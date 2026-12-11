#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class RewardItemData; }
namespace System { class String; }

#define PROTO_PITBURIEDITEMINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62A5090)
#define PROTO_PITBURIEDITEMINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62A50E0)
#define PROTO_PITBURIEDITEMINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x62A4F50)
#define PROTO_PITBURIEDITEMINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x62A53B0)
#define PROTO_PITBURIEDITEMINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A5270)
#define PROTO_PITBURIEDITEMINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62A4D30)
#define PROTO_PITBURIEDITEMINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x62A4EA0)
#define PROTO_PITBURIEDITEMINFO_GET_DATA_OFFSET UNITYSDK_OFFSET(0x62A57E0)
#define PROTO_PITBURIEDITEMINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A5150)
#define PROTO_PITBURIEDITEMINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62A57F0)
#define PROTO_PITBURIEDITEMINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62A55A0)
#define PROTO_PITBURIEDITEMINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A5470)
#define PROTO_PITBURIEDITEMINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62A4B80)
#define PROTO_PITBURIEDITEMINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62A50A0)
#define PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62A56C0)
#define PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62A52E0)
#define PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62A5120)
#define PROTO_PITBURIEDITEMINFO_SET_DATA_OFFSET UNITYSDK_OFFSET(0x62A5680)
#define PROTO_PITBURIEDITEMINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62A5690)
#define PROTO_PITBURIEDITEMINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x62A5060)
#define PROTO_PITBURIEDITEMINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x62A4EB0)
#define PROTO_PITBURIEDITEMINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62A4B60)
#define PROTO_PITBURIEDITEMINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x62A4AD0)

namespace Proto
{
	inline static constexpr unsigned int PitBuriedItemInfo_TypeDefinitionIndex = 26358;

	class PitBuriedItemInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PitBuriedItemInfo_TypeDefinitionIndex)->GetStaticField(0x123D8, 2);
		}
		::Proto::RewardItemData* data_; // 0x20

		::System::Void _ctor(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PitBuriedItemInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*&))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::PitBuriedItemInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PitBuriedItemInfo*&))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::PitBuriedItemInfo* CreateInstance()
		{
			return ((::Proto::PitBuriedItemInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::PitBuriedItemInfo* Clone()
		{
			return ((::Proto::PitBuriedItemInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::PitBuriedItemInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PitBuriedItemInfo*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::RewardItemData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RewardItemData*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::RewardItemData* get_Data()
		{
			return ((::Proto::RewardItemData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_GET_DATA_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PITBURIEDITEMINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
