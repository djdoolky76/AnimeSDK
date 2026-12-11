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
namespace Proto { class LucaHeartUpdateData; }
namespace System { class String; }

#define PROTO_LUCAHEARTUPDATECURINFOREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6525E40)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6525AD0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x65258A0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6524F40)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6525390)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65255D0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6525CB0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDIDLIST_OFFSET UNITYSDK_OFFSET(0x6526020)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDSLOTLIST_OFFSET UNITYSDK_OFFSET(0x6525380)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDTIMELIST_OFFSET UNITYSDK_OFFSET(0x6525CC0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6525210)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65250F0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_GET_UPDATEDATALIST_OFFSET UNITYSDK_OFFSET(0x6525CA0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6525D10)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6525BB0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6524FD0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6525330)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6525E50)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6525130)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6525CD0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6525C70)
#define PROTO_LUCAHEARTUPDATECURINFOREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x65261A0)
#define PROTO_LUCAHEARTUPDATECURINFOREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6526030)
#define PROTO_LUCAHEARTUPDATECURINFOREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6525430)
#define PROTO_LUCAHEARTUPDATECURINFOREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6525040)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateCurInfoReq_TypeDefinitionIndex = 30094;

	class LucaHeartUpdateCurInfoReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartUpdateData*>** StaticGet__repeated_updateDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::LucaHeartUpdateData*>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoReq_TypeDefinitionIndex)->GetStaticField(0x14F98, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoReq_TypeDefinitionIndex)->GetStaticField(0x14FA0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoReq_TypeDefinitionIndex)->GetStaticField(0x14FA8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedSlotList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoReq_TypeDefinitionIndex)->GetStaticField(0x14FB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_activatedTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateCurInfoReq_TypeDefinitionIndex)->GetStaticField(0x14FB8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedTimeList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartUpdateData*>* updateDataList_; // 0x30
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* activatedSlotList_; // 0x38

		::System::Void _ctor(::Proto::LucaHeartUpdateCurInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::LucaHeartUpdateCurInfoReq* Clone()
		{
			return ((::Proto::LucaHeartUpdateCurInfoReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartUpdateCurInfoReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartUpdateCurInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedSlotList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDSLOTLIST_OFFSET))(this);
		}

		static ::Proto::LucaHeartUpdateCurInfoReq* CreateInstance()
		{
			return ((::Proto::LucaHeartUpdateCurInfoReq*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartUpdateCurInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::LucaHeartUpdateCurInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartUpdateData*>* get_UpdateDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::LucaHeartUpdateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_UPDATEDATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LucaHeartUpdateCurInfoReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDTIMELIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ActivatedIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_GET_ACTIVATEDIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::LucaHeartUpdateCurInfoReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateCurInfoReq*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATECURINFOREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
