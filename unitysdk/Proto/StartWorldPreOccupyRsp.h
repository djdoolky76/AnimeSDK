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
namespace Proto { class StartWorldPreOccupyReq; }
namespace Proto { class WorldOccupyCompData; }
namespace System { class String; }

#define PROTO_STARTWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69D5160)
#define PROTO_STARTWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x69D5960)
#define PROTO_STARTWORLDPREOCCUPYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x69D55A0)
#define PROTO_STARTWORLDPREOCCUPYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x69D5FA0)
#define PROTO_STARTWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D6300)
#define PROTO_STARTWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x69D5460)
#define PROTO_STARTWORLDPREOCCUPYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x69D62F0)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D5170)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_FAILEDNPCIDLIST_OFFSET UNITYSDK_OFFSET(0x69D5CF0)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_OCCUPYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x69D5940)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69D57B0)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_REQ_OFFSET UNITYSDK_OFFSET(0x69D5F80)
#define PROTO_STARTWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D5950)
#define PROTO_STARTWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x69D5BF0)
#define PROTO_STARTWORLDPREOCCUPYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D5AC0)
#define PROTO_STARTWORLDPREOCCUPYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x69D6030)
#define PROTO_STARTWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x69D62A0)
#define PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x69D52C0)
#define PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x69D5D00)
#define PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x69D57F0)
#define PROTO_STARTWORLDPREOCCUPYRSP_SET_OCCUPYCOMPDATA_OFFSET UNITYSDK_OFFSET(0x69D5440)
#define PROTO_STARTWORLDPREOCCUPYRSP_SET_REQ_OFFSET UNITYSDK_OFFSET(0x69D5F90)
#define PROTO_STARTWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x69D5450)
#define PROTO_STARTWORLDPREOCCUPYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x69D5290)
#define PROTO_STARTWORLDPREOCCUPYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x69D5830)
#define PROTO_STARTWORLDPREOCCUPYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69D5860)
#define PROTO_STARTWORLDPREOCCUPYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x69D60A0)
#define PROTO_STARTWORLDPREOCCUPYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x69D6230)

namespace Proto
{
	inline static constexpr unsigned int StartWorldPreOccupyRsp_TypeDefinitionIndex = 32686;

	class StartWorldPreOccupyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StartWorldPreOccupyRsp_TypeDefinitionIndex)->GetStaticField(0x189E8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_failedNpcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(StartWorldPreOccupyRsp_TypeDefinitionIndex)->GetStaticField(0x189F0, 2);
		}
		::Proto::StartWorldPreOccupyReq* req_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* failedNpcIdList_; // 0x28
		::Proto::WorldOccupyCompData* occupyCompData_; // 0x30
		::System::Int32 retcode_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::StartWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_OccupyCompData(::Proto::WorldOccupyCompData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_SET_OCCUPYCOMPDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::StartWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldOccupyCompData* get_OccupyCompData()
		{
			return ((::Proto::WorldOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_OCCUPYCOMPDATA_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::StartWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FailedNpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_FAILEDNPCIDLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::StartWorldPreOccupyReq* get_Req()
		{
			return ((::Proto::StartWorldPreOccupyReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_GET_REQ_OFFSET))(this);
		}

		::System::Void set_Req(::Proto::StartWorldPreOccupyReq* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyReq*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_SET_REQ_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::StartWorldPreOccupyRsp* Clone()
		{
			return ((::Proto::StartWorldPreOccupyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::StartWorldPreOccupyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::StartWorldPreOccupyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StartWorldPreOccupyRsp*&))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::StartWorldPreOccupyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StartWorldPreOccupyRsp*))((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::StartWorldPreOccupyRsp* CreateInstance()
		{
			return ((::Proto::StartWorldPreOccupyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_STARTWORLDPREOCCUPYRSP_CREATEINSTANCE_OFFSET))();
		}
	};
}
