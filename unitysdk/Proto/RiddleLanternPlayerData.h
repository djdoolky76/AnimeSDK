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

#define PROTO_RIDDLELANTERNPLAYERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x823EBE0)
#define PROTO_RIDDLELANTERNPLAYERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x823F6D0)
#define PROTO_RIDDLELANTERNPLAYERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x823F2D0)
#define PROTO_RIDDLELANTERNPLAYERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x823FA30)
#define PROTO_RIDDLELANTERNPLAYERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x823EDF0)
#define PROTO_RIDDLELANTERNPLAYERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x823F4A0)
#define PROTO_RIDDLELANTERNPLAYERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x823EFC0)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x823F900)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x823FA20)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_INDEX_OFFSET UNITYSDK_OFFSET(0x823EDE0)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_ISINTERACTED_OFFSET UNITYSDK_OFFSET(0x823EDA0)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x823F690)
#define PROTO_RIDDLELANTERNPLAYERDATA_GET_RIDDLEBANKID_OFFSET UNITYSDK_OFFSET(0x823EF10)
#define PROTO_RIDDLELANTERNPLAYERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x823F370)
#define PROTO_RIDDLELANTERNPLAYERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x823EF80)
#define PROTO_RIDDLELANTERNPLAYERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x823F560)
#define PROTO_RIDDLELANTERNPLAYERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x823EEA0)
#define PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x823ECC0)
#define PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x823EFD0)
#define PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x823F8C0)
#define PROTO_RIDDLELANTERNPLAYERDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x823F680)
#define PROTO_RIDDLELANTERNPLAYERDATA_SET_INDEX_OFFSET UNITYSDK_OFFSET(0x823ED90)
#define PROTO_RIDDLELANTERNPLAYERDATA_SET_ISINTERACTED_OFFSET UNITYSDK_OFFSET(0x823ED80)
#define PROTO_RIDDLELANTERNPLAYERDATA_SET_RIDDLEBANKID_OFFSET UNITYSDK_OFFSET(0x823EBD0)
#define PROTO_RIDDLELANTERNPLAYERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x823EDB0)
#define PROTO_RIDDLELANTERNPLAYERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x823FAD0)
#define PROTO_RIDDLELANTERNPLAYERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x823EBF0)
#define PROTO_RIDDLELANTERNPLAYERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x823EEF0)
#define PROTO_RIDDLELANTERNPLAYERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x823EF20)

namespace Proto
{
	inline static constexpr unsigned int RiddleLanternPlayerData_TypeDefinitionIndex = 28420;

	class RiddleLanternPlayerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RiddleLanternPlayerData_TypeDefinitionIndex)->GetStaticField(0x16C60, 2);
		}
		::System::UInt32 riddleBankId_; // 0x20
		::System::Byte _padding0[0x4];
		::System::UInt64 guid_; // 0x28
		::System::UInt32 index_; // 0x30
		::System::Boolean isInteracted_; // 0x34

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::RiddleLanternPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternPlayerData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void set_RiddleBankId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_SET_RIDDLEBANKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_IsInteracted(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_SET_ISINTERACTED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Index(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_SET_INDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsInteracted()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_ISINTERACTED_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_Index()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_INDEX_OFFSET))(this);
		}

		static ::Proto::RiddleLanternPlayerData* CreateInstance()
		{
			return ((::Proto::RiddleLanternPlayerData*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_RiddleBankId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_RIDDLEBANKID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::RiddleLanternPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternPlayerData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::RiddleLanternPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::RiddleLanternPlayerData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::RiddleLanternPlayerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternPlayerData*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::RiddleLanternPlayerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::RiddleLanternPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::RiddleLanternPlayerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::RiddleLanternPlayerData*&))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_GUID_OFFSET))(this);
		}

		::Proto::RiddleLanternPlayerData* Clone()
		{
			return ((::Proto::RiddleLanternPlayerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_RIDDLELANTERNPLAYERDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
