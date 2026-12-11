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
namespace Proto { class AffairDispatchInfo; }
namespace System { class String; }

#define PROTO_AFFAIRTRIGGERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BEDF40)
#define PROTO_AFFAIRTRIGGERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BEE000)
#define PROTO_AFFAIRTRIGGERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BEE9C0)
#define PROTO_AFFAIRTRIGGERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BEE420)
#define PROTO_AFFAIRTRIGGERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BEEB40)
#define PROTO_AFFAIRTRIGGERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BEE640)
#define PROTO_AFFAIRTRIGGERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BEEE70)
#define PROTO_AFFAIRTRIGGERDATA_GET_AFFAIRINFOLIST_OFFSET UNITYSDK_OFFSET(0x7BEE360)
#define PROTO_AFFAIRTRIGGERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BEE240)
#define PROTO_AFFAIRTRIGGERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BEEB00)
#define PROTO_AFFAIRTRIGGERDATA_GET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0x7BEEB30)
#define PROTO_AFFAIRTRIGGERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BEEEB0)
#define PROTO_AFFAIRTRIGGERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BEEC50)
#define PROTO_AFFAIRTRIGGERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BEE470)
#define PROTO_AFFAIRTRIGGERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BEE5D0)
#define PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BEE370)
#define PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BEE100)
#define PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BEEE80)
#define PROTO_AFFAIRTRIGGERDATA_SET_TRIGGERTYPE_OFFSET UNITYSDK_OFFSET(0x7BEEAF0)
#define PROTO_AFFAIRTRIGGERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BEE610)
#define PROTO_AFFAIRTRIGGERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BEDF10)
#define PROTO_AFFAIRTRIGGERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BEED80)
#define PROTO_AFFAIRTRIGGERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BEE4C0)
#define PROTO_AFFAIRTRIGGERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BEDF50)

namespace Proto
{
	inline static constexpr unsigned int AffairTriggerData_TypeDefinitionIndex = 38175;

	class AffairTriggerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AffairTriggerData_TypeDefinitionIndex)->GetStaticField(0x11E90, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::AffairDispatchInfo*>** StaticGet__repeated_affairInfoList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::AffairDispatchInfo*>**)Il2CppClass::FromTypeDefinitionIndex(AffairTriggerData_TypeDefinitionIndex)->GetStaticField(0x11E98, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairDispatchInfo*>* affairInfoList_; // 0x20
		::System::UInt32 triggerType_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairDispatchInfo*>* get_AffairInfoList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::AffairDispatchInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_GET_AFFAIRINFOLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::AffairTriggerData* Clone()
		{
			return ((::Proto::AffairTriggerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::AffairTriggerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AffairTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::AffairTriggerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerData*&))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::AffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_TriggerType(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_SET_TRIGGERTYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_TriggerType()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_GET_TRIGGERTYPE_OFFSET))(this);
		}

		static ::Proto::AffairTriggerData* CreateInstance()
		{
			return ((::Proto::AffairTriggerData*(*)())((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::AffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::AffairTriggerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AffairTriggerData*))((::PBYTE)hIl2Cpp + PROTO_AFFAIRTRIGGERDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
