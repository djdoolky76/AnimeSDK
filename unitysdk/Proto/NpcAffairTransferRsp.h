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
namespace Proto { class NpcAffairTransferResult; }
namespace System { class String; }

#define PROTO_NPCAFFAIRTRANSFERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65DF440)
#define PROTO_NPCAFFAIRTRANSFERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65DEB40)
#define PROTO_NPCAFFAIRTRANSFERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x65DEC60)
#define PROTO_NPCAFFAIRTRANSFERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x65DE5D0)
#define PROTO_NPCAFFAIRTRANSFERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65DF280)
#define PROTO_NPCAFFAIRTRANSFERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65DEF30)
#define PROTO_NPCAFFAIRTRANSFERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x65DEC50)
#define PROTO_NPCAFFAIRTRANSFERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65DEE00)
#define PROTO_NPCAFFAIRTRANSFERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65DF450)
#define PROTO_NPCAFFAIRTRANSFERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65DEF20)
#define PROTO_NPCAFFAIRTRANSFERRSP_GET_TRANSFERRESULTLIST_OFFSET UNITYSDK_OFFSET(0x65DF490)
#define PROTO_NPCAFFAIRTRANSFERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65DF6A0)
#define PROTO_NPCAFFAIRTRANSFERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65DF570)
#define PROTO_NPCAFFAIRTRANSFERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65DE660)
#define PROTO_NPCAFFAIRTRANSFERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65DEAF0)
#define PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65DF4A0)
#define PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65DE950)
#define PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65DEDC0)
#define PROTO_NPCAFFAIRTRANSFERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x65DE940)
#define PROTO_NPCAFFAIRTRANSFERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65DEAC0)
#define PROTO_NPCAFFAIRTRANSFERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x65DF410)
#define PROTO_NPCAFFAIRTRANSFERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x65DE810)
#define PROTO_NPCAFFAIRTRANSFERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65DF1B0)
#define PROTO_NPCAFFAIRTRANSFERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x65DE6D0)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairTransferRsp_TypeDefinitionIndex = 30547;

	class NpcAffairTransferRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTransferResult*>** StaticGet__repeated_transferResultList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAffairTransferResult*>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferRsp_TypeDefinitionIndex)->GetStaticField(0x13700, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairTransferRsp_TypeDefinitionIndex)->GetStaticField(0x13708, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferResult*>* transferResultList_; // 0x20
		::System::Int32 retcode_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::NpcAffairTransferRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP__CTOR_1_OFFSET))(this);
		}

		::Proto::NpcAffairTransferRsp* Clone()
		{
			return ((::Proto::NpcAffairTransferRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairTransferRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairTransferRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairTransferRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairTransferRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairTransferRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcAffairTransferRsp* CreateInstance()
		{
			return ((::Proto::NpcAffairTransferRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferResult*>* get_TransferResultList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAffairTransferResult*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_GET_TRANSFERRESULTLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::NpcAffairTransferRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairTransferRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairTransferRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRTRANSFERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
