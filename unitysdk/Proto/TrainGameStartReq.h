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

#define PROTO_TRAINGAMESTARTREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x754DA00)
#define PROTO_TRAINGAMESTARTREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x754D440)
#define PROTO_TRAINGAMESTARTREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x754CDC0)
#define PROTO_TRAINGAMESTARTREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x754D8A0)
#define PROTO_TRAINGAMESTARTREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754CE90)
#define PROTO_TRAINGAMESTARTREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x754D330)
#define PROTO_TRAINGAMESTARTREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x754DA90)
#define PROTO_TRAINGAMESTARTREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754DAB0)
#define PROTO_TRAINGAMESTARTREQ_GET_ISALLOWTRANSFERLEADER_OFFSET UNITYSDK_OFFSET(0x754CC80)
#define PROTO_TRAINGAMESTARTREQ_GET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x754D260)
#define PROTO_TRAINGAMESTARTREQ_GET_MODE_OFFSET UNITYSDK_OFFSET(0x754CDB0)
#define PROTO_TRAINGAMESTARTREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x754D270)
#define PROTO_TRAINGAMESTARTREQ_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x754CC90)
#define PROTO_TRAINGAMESTARTREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x754DA10)
#define PROTO_TRAINGAMESTARTREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x754D050)
#define PROTO_TRAINGAMESTARTREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x754D2C0)
#define PROTO_TRAINGAMESTARTREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x754CF90)
#define PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x754CCA0)
#define PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x754D610)
#define PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x754DBD0)
#define PROTO_TRAINGAMESTARTREQ_SET_ISALLOWTRANSFERLEADER_OFFSET UNITYSDK_OFFSET(0x754D2B0)
#define PROTO_TRAINGAMESTARTREQ_SET_LEADERGUID_OFFSET UNITYSDK_OFFSET(0x754DC10)
#define PROTO_TRAINGAMESTARTREQ_SET_MODE_OFFSET UNITYSDK_OFFSET(0x754DAA0)
#define PROTO_TRAINGAMESTARTREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x754DA60)
#define PROTO_TRAINGAMESTARTREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x754D9D0)
#define PROTO_TRAINGAMESTARTREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x754D180)
#define PROTO_TRAINGAMESTARTREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x754D930)
#define PROTO_TRAINGAMESTARTREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x754CFE0)

namespace Proto
{
	inline static constexpr unsigned int TrainGameStartReq_TypeDefinitionIndex = 38004;

	class TrainGameStartReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TrainGameStartReq_TypeDefinitionIndex)->GetStaticField(0x17978, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TrainGameStartReq_TypeDefinitionIndex)->GetStaticField(0x17980, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x20
		::System::Boolean isAllowTransferLeader_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 mode_; // 0x2C
		::System::UInt64 leaderGuid_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TrainGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAllowTransferLeader()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_ISALLOWTRANSFERLEADER_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_TARGETUIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Mode()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_MODE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::TrainGameStartReq* CreateInstance()
		{
			return ((::Proto::TrainGameStartReq*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt64 get_LeaderGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_LEADERGUID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsAllowTransferLeader(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_SET_ISALLOWTRANSFERLEADER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::TrainGameStartReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TrainGameStartReq* Clone()
		{
			return ((::Proto::TrainGameStartReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TrainGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::TrainGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TrainGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Mode(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TrainGameStartReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TrainGameStartReq*))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LeaderGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_SET_LEADERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TrainGameStartReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TrainGameStartReq*&))((::PBYTE)hIl2Cpp + PROTO_TRAINGAMESTARTREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
