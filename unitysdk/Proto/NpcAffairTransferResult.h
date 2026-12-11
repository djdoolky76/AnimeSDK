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
namespace Proto { class AffairData; }
namespace System { class String; }

#define PROTO_NPCAFFAIRTRANSFERRESULT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68323D0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6832EE0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_CLEAR_OFFSET UNITYSDK_OFFSET(0x68329A0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_CLONE_OFFSET UNITYSDK_OFFSET(0x6832650)
#define PROTO_NPCAFFAIRTRANSFERRESULT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68321A0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6832750)
#define PROTO_NPCAFFAIRTRANSFERRESULT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6832C50)
#define PROTO_NPCAFFAIRTRANSFERRESULT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6832B30)
#define PROTO_NPCAFFAIRTRANSFERRESULT_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6832ED0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6832E50)
#define PROTO_NPCAFFAIRTRANSFERRESULT_GET_RECYCLEAFFAIRCFGIDLIST_OFFSET UNITYSDK_OFFSET(0x6831F30)
#define PROTO_NPCAFFAIRTRANSFERRESULT_GET_TRANSFERAFFAIRDATALIST_OFFSET UNITYSDK_OFFSET(0x6832B20)
#define PROTO_NPCAFFAIRTRANSFERRESULT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6832C60)
#define PROTO_NPCAFFAIRTRANSFERRESULT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6832520)
#define PROTO_NPCAFFAIRTRANSFERRESULT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x68326E0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6832350)
#define PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68323E0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6831DD0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6832E90)
#define PROTO_NPCAFFAIRTRANSFERRESULT_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6832CF0)
#define PROTO_NPCAFFAIRTRANSFERRESULT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6832D00)
#define PROTO_NPCAFFAIRTRANSFERRESULT_WRITETO_OFFSET UNITYSDK_OFFSET(0x68323A0)
#define PROTO_NPCAFFAIRTRANSFERRESULT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6832D30)
#define PROTO_NPCAFFAIRTRANSFERRESULT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x68320B0)
#define PROTO_NPCAFFAIRTRANSFERRESULT__CTOR_OFFSET UNITYSDK_OFFSET(0x6831F40)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferResult_TypeDefinitionIndex = 31659;

	class NpcAffairTransferResult : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairData*>** StaticGet__repeated_transferAffairDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferResult_TypeDefinitionIndex)->GetStaticField(0x136E8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferResult_TypeDefinitionIndex)->GetStaticField(0x136F0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_recycleAffairCfgIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferResult_TypeDefinitionIndex)->GetStaticField(0x136F8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* recycleAffairCfgIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>* transferAffairDataList_; // 0x28
		::System::UInt32 npcCfgId_; // 0x30

		::System::Void _ctor(::Proto::NpcAffairTransferResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferResult*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_RecycleAffairCfgIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_GET_RECYCLEAFFAIRCFGIDLIST_OFFSET))(this);
		}

		static ::Proto::NpcAffairTransferResult* CreateInstance()
		{
			return ((::Proto::NpcAffairTransferResult*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcAffairTransferResult* Clone()
		{
			return ((::Proto::NpcAffairTransferResult*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTransferResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferResult*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>* get_TransferAffairDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_GET_TRANSFERAFFAIRDATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTransferResult*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTransferResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::NpcAffairTransferResult* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTransferResult*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairTransferResult* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferResult*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcAffairTransferResult*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferResult*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRESULT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
