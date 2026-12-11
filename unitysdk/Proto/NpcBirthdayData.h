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

#define PROTO_NPCBIRTHDAYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6253B00)
#define PROTO_NPCBIRTHDAYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6253150)
#define PROTO_NPCBIRTHDAYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6253580)
#define PROTO_NPCBIRTHDAYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6253CC0)
#define PROTO_NPCBIRTHDAYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6253250)
#define PROTO_NPCBIRTHDAYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62533E0)
#define PROTO_NPCBIRTHDAYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6253540)
#define PROTO_NPCBIRTHDAYDATA_GET_DECORATIONITEMCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6253C80)
#define PROTO_NPCBIRTHDAYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6253790)
#define PROTO_NPCBIRTHDAYDATA_GET_FRIENDNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6253A80)
#define PROTO_NPCBIRTHDAYDATA_GET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6253D30)
#define PROTO_NPCBIRTHDAYDATA_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6253B40)
#define PROTO_NPCBIRTHDAYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6253550)
#define PROTO_NPCBIRTHDAYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6253B50)
#define PROTO_NPCBIRTHDAYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6253A90)
#define PROTO_NPCBIRTHDAYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6253370)
#define PROTO_NPCBIRTHDAYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6252F50)
#define PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6252E30)
#define PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62538B0)
#define PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6253760)
#define PROTO_NPCBIRTHDAYDATA_SET_ISOPEN_OFFSET UNITYSDK_OFFSET(0x6253240)
#define PROTO_NPCBIRTHDAYDATA_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6253AF0)
#define PROTO_NPCBIRTHDAYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6253B10)
#define PROTO_NPCBIRTHDAYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6253C90)
#define PROTO_NPCBIRTHDAYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6253690)
#define PROTO_NPCBIRTHDAYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62530A0)
#define PROTO_NPCBIRTHDAYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6252FA0)

namespace Proto
{
	inline static constexpr unsigned int NpcBirthdayData_TypeDefinitionIndex = 26174;

	class NpcBirthdayData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_decorationItemCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayData_TypeDefinitionIndex)->GetStaticField(0x11670, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayData_TypeDefinitionIndex)->GetStaticField(0x11678, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_friendNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcBirthdayData_TypeDefinitionIndex)->GetStaticField(0x11680, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* friendNpcIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* decorationItemCfgIdList_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30
		::System::Boolean isOpen_; // 0x34

		::System::Void _ctor(::Proto::NpcBirthdayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayData*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcBirthdayData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcBirthdayData*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_IsOpen(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_SET_ISOPEN_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::NpcBirthdayData* CreateInstance()
		{
			return ((::Proto::NpcBirthdayData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::NpcBirthdayData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayData*&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::NpcBirthdayData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcBirthdayData*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcBirthdayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayData*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FriendNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_FRIENDNPCIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::NpcBirthdayData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcBirthdayData*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DecorationItemCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_DECORATIONITEMCFGIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcBirthdayData* Clone()
		{
			return ((::Proto::NpcBirthdayData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_CLONE_OFFSET))(this);
		}

		::System::Boolean get_IsOpen()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCBIRTHDAYDATA_GET_ISOPEN_OFFSET))(this);
		}
	};
}
