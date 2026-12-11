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
namespace Proto { class AffairToStepData; }
namespace System { class String; }

#define PROTO_AFFAIRSTEPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C01F20)
#define PROTO_AFFAIRSTEPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C02040)
#define PROTO_AFFAIRSTEPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C02740)
#define PROTO_AFFAIRSTEPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C02390)
#define PROTO_AFFAIRSTEPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C02C60)
#define PROTO_AFFAIRSTEPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C02550)
#define PROTO_AFFAIRSTEPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C02EA0)
#define PROTO_AFFAIRSTEPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C02240)
#define PROTO_AFFAIRSTEPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C02C30)
#define PROTO_AFFAIRSTEPDATA_GET_STEPID_OFFSET UNITYSDK_OFFSET(0x7C02F60)
#define PROTO_AFFAIRSTEPDATA_GET_STEPSTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7C01F60)
#define PROTO_AFFAIRSTEPDATA_GET_TOSTEPLIST_OFFSET UNITYSDK_OFFSET(0x7C02EC0)
#define PROTO_AFFAIRSTEPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C02F80)
#define PROTO_AFFAIRSTEPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C02ED0)
#define PROTO_AFFAIRSTEPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C023E0)
#define PROTO_AFFAIRSTEPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C02D70)
#define PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C01F70)
#define PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C02A20)
#define PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C02210)
#define PROTO_AFFAIRSTEPDATA_SET_STEPID_OFFSET UNITYSDK_OFFSET(0x7C02F70)
#define PROTO_AFFAIRSTEPDATA_SET_STEPSTARTTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x7C02EB0)
#define PROTO_AFFAIRSTEPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C01F30)
#define PROTO_AFFAIRSTEPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C02360)
#define PROTO_AFFAIRSTEPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C02DB0)
#define PROTO_AFFAIRSTEPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C02430)
#define PROTO_AFFAIRSTEPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C02970)

namespace Proto
{
	inline static constexpr unsigned int AffairStepData_TypeDefinitionIndex = 38228;

	class AffairStepData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairToStepData*>** StaticGet__repeated_toStepList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairToStepData*>**)Il2CppClass::FromTypeDefinitionIndex(AffairStepData_TypeDefinitionIndex)->GetStaticField(0x111D8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AffairStepData_TypeDefinitionIndex)->GetStaticField(0x111E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairToStepData*>* toStepList_; // 0x20
		::System::UInt32 stepId_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 stepStartTimestamp_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AffairStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA__CCTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Int64 get_StepStartTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_GET_STEPSTARTTIMESTAMP_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AffairStepData* Clone()
		{
			return ((::Proto::AffairStepData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AffairStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::AffairStepData* CreateInstance()
		{
			return ((::Proto::AffairStepData*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::AffairStepData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::AffairStepData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StepStartTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_SET_STEPSTARTTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairToStepData*>* get_ToStepList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairToStepData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_GET_TOSTEPLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AffairStepData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairStepData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_StepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_GET_STEPID_OFFSET))(this);
		}

		::System::Void set_StepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_SET_STEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::AffairStepData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AffairStepData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRSTEPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
