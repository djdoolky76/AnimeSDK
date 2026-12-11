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
namespace Proto { class NpcAffairMatchInfo; }
namespace System { class String; }

#define PROTO_NPCAFFAIRTRANSFERINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6238CD0)
#define PROTO_NPCAFFAIRTRANSFERINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6239290)
#define PROTO_NPCAFFAIRTRANSFERINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x6238D20)
#define PROTO_NPCAFFAIRTRANSFERINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x6239390)
#define PROTO_NPCAFFAIRTRANSFERINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6239B90)
#define PROTO_NPCAFFAIRTRANSFERINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6239820)
#define PROTO_NPCAFFAIRTRANSFERINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x6239CF0)
#define PROTO_NPCAFFAIRTRANSFERINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6238F20)
#define PROTO_NPCAFFAIRTRANSFERINFO_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6238CE0)
#define PROTO_NPCAFFAIRTRANSFERINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62396E0)
#define PROTO_NPCAFFAIRTRANSFERINFO_GET_TRANSFERAFFAIRMATCHINFOLIST_OFFSET UNITYSDK_OFFSET(0x6238ED0)
#define PROTO_NPCAFFAIRTRANSFERINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6239040)
#define PROTO_NPCAFFAIRTRANSFERINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6238E50)
#define PROTO_NPCAFFAIRTRANSFERINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6239420)
#define PROTO_NPCAFFAIRTRANSFERINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62397D0)
#define PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6239D00)
#define PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62395A0)
#define PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6238EE0)
#define PROTO_NPCAFFAIRTRANSFERINFO_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6239280)
#define PROTO_NPCAFFAIRTRANSFERINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6238CF0)
#define PROTO_NPCAFFAIRTRANSFERINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x6238CA0)
#define PROTO_NPCAFFAIRTRANSFERINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x6239170)
#define PROTO_NPCAFFAIRTRANSFERINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6239490)
#define PROTO_NPCAFFAIRTRANSFERINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x6239720)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferInfo_TypeDefinitionIndex = 26128;

	class NpcAffairTransferInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferInfo_TypeDefinitionIndex)->GetStaticField(0x11D20, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairMatchInfo*>** StaticGet__repeated_transferAffairMatchInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairMatchInfo*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferInfo_TypeDefinitionIndex)->GetStaticField(0x11D28, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>* transferAffairMatchInfoList_; // 0x20
		::System::UInt32 npcCfgId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairTransferInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcAffairTransferInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>* get_TransferAffairMatchInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairMatchInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_GET_TRANSFERAFFAIRMATCHINFOLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcAffairTransferInfo* Clone()
		{
			return ((::Proto::NpcAffairTransferInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTransferInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTransferInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::NpcAffairTransferInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferInfo*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::NpcAffairTransferInfo* CreateInstance()
		{
			return ((::Proto::NpcAffairTransferInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::NpcAffairTransferInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTransferInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTransferInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferInfo*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
