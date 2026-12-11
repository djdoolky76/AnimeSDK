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

#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC2F90)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6DC2A90)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6DC3030)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6DC2FA0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC2640)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6DC2B90)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6DC2DC0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC2890)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_DOINGQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0x6DC2F50)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_FINISHEDQUESTIDLIST_OFFSET UNITYSDK_OFFSET(0x6DC2A40)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6DC2A50)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6DC3260)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC29F0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6DC2B20)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6DC2790)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6DC3160)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6DC2EC0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6DC29B0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6DC3130)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6DC2F60)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6DC2DD0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6DC2CD0)
#define PROTO_BLUEPRINTINSTANCECUSTOMDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6DC27E0)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceCustomData_TypeDefinitionIndex = 26995;

	class BlueprintInstanceCustomData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_finishedQuestIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceCustomData_TypeDefinitionIndex)->GetStaticField(0x1ACE8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_doingQuestIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceCustomData_TypeDefinitionIndex)->GetStaticField(0x1ACF0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceCustomData_TypeDefinitionIndex)->GetStaticField(0x1ACF8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* doingQuestIdList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* finishedQuestIdList_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlueprintInstanceCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA__CCTOR_OFFSET))();
		}

		static ::Proto::BlueprintInstanceCustomData* CreateInstance()
		{
			return ((::Proto::BlueprintInstanceCustomData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BlueprintInstanceCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FinishedQuestIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_FINISHEDQUESTIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlueprintInstanceCustomData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::BlueprintInstanceCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_DoingQuestIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_GET_DOINGQUESTIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BlueprintInstanceCustomData* Clone()
		{
			return ((::Proto::BlueprintInstanceCustomData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintInstanceCustomData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceCustomData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintInstanceCustomData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintInstanceCustomData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCECUSTOMDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
