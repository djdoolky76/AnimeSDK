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
namespace Proto { class ItemOperation; }
namespace System { class String; }

#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66A69F0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66A6780)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x66A6620)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x66A6180)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A6C30)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66A63C0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x66A6AD0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A6AE0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x66A6990)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x66A69A0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66A69B0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66A7120)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A6A50)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66A6210)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66A6A00)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66A6E90)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66A6F60)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66A70A0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x66A70E0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66A6C00)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x66A70F0)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x66A6880)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66A6280)
#define PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x66A6DC0)

namespace Proto
{
	inline static constexpr unsigned int NpcGiftRecordDataChangeNotify_TypeDefinitionIndex = 30986;

	class NpcGiftRecordDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x16168, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcGiftRecordDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x16170, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* operationList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcGiftRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcGiftRecordDataChangeNotify* Clone()
		{
			return ((::Proto::NpcGiftRecordDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcGiftRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcGiftRecordDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcGiftRecordDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::NpcGiftRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcGiftRecordDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcGiftRecordDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcGiftRecordDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcGiftRecordDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcGiftRecordDataChangeNotify* CreateInstance()
		{
			return ((::Proto::NpcGiftRecordDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCGIFTRECORDDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
