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

#define PROTO_USEITEMCROPFERTILIZERPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x65ECBC0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x65ED640)
#define PROTO_USEITEMCROPFERTILIZERPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x65ED1B0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x65ED430)
#define PROTO_USEITEMCROPFERTILIZERPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65ECBD0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x65ED060)
#define PROTO_USEITEMCROPFERTILIZERPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x65ED890)
#define PROTO_USEITEMCROPFERTILIZERPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65ED310)
#define PROTO_USEITEMCROPFERTILIZERPARAM_GET_FERTILIZERCONFIGID_OFFSET UNITYSDK_OFFSET(0x65ED2B0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x65ED020)
#define PROTO_USEITEMCROPFERTILIZERPARAM_GET_SCARECROWENTITYGUIDLIST_OFFSET UNITYSDK_OFFSET(0x65ED620)
#define PROTO_USEITEMCROPFERTILIZERPARAM_GET_TARGETGUIDLIST_OFFSET UNITYSDK_OFFSET(0x65ED2C0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x65ECEF0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x65ECA90)
#define PROTO_USEITEMCROPFERTILIZERPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x65ED4C0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x65ECD20)
#define PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x65ED770)
#define PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x65ECD70)
#define PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x65ED2D0)
#define PROTO_USEITEMCROPFERTILIZERPARAM_SET_FERTILIZERCONFIGID_OFFSET UNITYSDK_OFFSET(0x65ED630)
#define PROTO_USEITEMCROPFERTILIZERPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x65ECA60)
#define PROTO_USEITEMCROPFERTILIZERPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x65ECB90)
#define PROTO_USEITEMCROPFERTILIZERPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x65EC970)
#define PROTO_USEITEMCROPFERTILIZERPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x65ED530)
#define PROTO_USEITEMCROPFERTILIZERPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x65ECAF0)

namespace Proto
{
	inline static constexpr unsigned int UseItemCropFertilizerParam_TypeDefinitionIndex = 30589;

	class UseItemCropFertilizerParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_scarecrowEntityGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UseItemCropFertilizerParam_TypeDefinitionIndex)->GetStaticField(0x15D28, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_targetGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UseItemCropFertilizerParam_TypeDefinitionIndex)->GetStaticField(0x15D30, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UseItemCropFertilizerParam_TypeDefinitionIndex)->GetStaticField(0x15D38, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* scarecrowEntityGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* targetGuidList_; // 0x28
		::System::UInt32 fertilizerConfigId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UseItemCropFertilizerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UseItemCropFertilizerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::UseItemCropFertilizerParam* CreateInstance()
		{
			return ((::Proto::UseItemCropFertilizerParam*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::UseItemCropFertilizerParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_FertilizerConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_GET_FERTILIZERCONFIGID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_TargetGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_GET_TARGETGUIDLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::UseItemCropFertilizerParam* Clone()
		{
			return ((::Proto::UseItemCropFertilizerParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_ScarecrowEntityGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_GET_SCARECROWENTITYGUIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::UseItemCropFertilizerParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FertilizerConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_SET_FERTILIZERCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::UseItemCropFertilizerParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UseItemCropFertilizerParam*&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::UseItemCropFertilizerParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UseItemCropFertilizerParam*))((::PBYTE)hIl2Cpp + PROTO_USEITEMCROPFERTILIZERPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
