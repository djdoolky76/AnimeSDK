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
namespace Proto { class ChefLevelGateData; }
namespace System { class String; }

#define PROTO_CHEFLEVELDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAD180)
#define PROTO_CHEFLEVELDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6BAD4A0)
#define PROTO_CHEFLEVELDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6BAC760)
#define PROTO_CHEFLEVELDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6BAD030)
#define PROTO_CHEFLEVELDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BAC990)
#define PROTO_CHEFLEVELDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6BAC4C0)
#define PROTO_CHEFLEVELDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6BACD20)
#define PROTO_CHEFLEVELDATA_GET_CHEFLEVELEXP_OFFSET UNITYSDK_OFFSET(0x6BACD10)
#define PROTO_CHEFLEVELDATA_GET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x6BAD010)
#define PROTO_CHEFLEVELDATA_GET_DAILYREPEATCOOKEXPOBTAINED_OFFSET UNITYSDK_OFFSET(0x6BAC910)
#define PROTO_CHEFLEVELDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BACE70)
#define PROTO_CHEFLEVELDATA_GET_GATELIST_OFFSET UNITYSDK_OFFSET(0x6BAD190)
#define PROTO_CHEFLEVELDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6BAC480)
#define PROTO_CHEFLEVELDATA_GET_RECEIVEDREWARDLEVELLIST_OFFSET UNITYSDK_OFFSET(0x6BAD1A0)
#define PROTO_CHEFLEVELDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6BAD690)
#define PROTO_CHEFLEVELDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BAC3D0)
#define PROTO_CHEFLEVELDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6BAC920)
#define PROTO_CHEFLEVELDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6BACA30)
#define PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6BACBA0)
#define PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6BAD1B0)
#define PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6BACF90)
#define PROTO_CHEFLEVELDATA_SET_CHEFLEVELEXP_OFFSET UNITYSDK_OFFSET(0x6BACFD0)
#define PROTO_CHEFLEVELDATA_SET_CHEFLEVEL_OFFSET UNITYSDK_OFFSET(0x6BAC470)
#define PROTO_CHEFLEVELDATA_SET_DAILYREPEATCOOKEXPOBTAINED_OFFSET UNITYSDK_OFFSET(0x6BAD020)
#define PROTO_CHEFLEVELDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6BACFE0)
#define PROTO_CHEFLEVELDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6BAD150)
#define PROTO_CHEFLEVELDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6BACD30)
#define PROTO_CHEFLEVELDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6BACA80)
#define PROTO_CHEFLEVELDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6BAD0C0)

namespace Proto
{
	inline static constexpr unsigned int ChefLevelData_TypeDefinitionIndex = 33523;

	class ChefLevelData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelData_TypeDefinitionIndex)->GetStaticField(0x195F8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::ChefLevelGateData*>** StaticGet__repeated_gateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ChefLevelGateData*>**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelData_TypeDefinitionIndex)->GetStaticField(0x19600, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_receivedRewardLevelList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(ChefLevelData_TypeDefinitionIndex)->GetStaticField(0x19608, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChefLevelGateData*>* gateList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* receivedRewardLevelList_; // 0x28
		::System::UInt32 chefLevel_; // 0x30
		::System::UInt32 dailyRepeatCookExpObtained_; // 0x34
		::System::UInt32 chefLevelExp_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ChefLevelData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChefLevelData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ChefLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_SET_CHEFLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::ChefLevelData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DailyRepeatCookExpObtained()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_DAILYREPEATCOOKEXPOBTAINED_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::ChefLevelData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChefLevelData*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::ChefLevelData* CreateInstance()
		{
			return ((::Proto::ChefLevelData*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_ChefLevelExp()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_CHEFLEVELEXP_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::ChefLevelData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChefLevelData*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChefLevelData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChefLevelData*&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ChefLevelExp(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_SET_CHEFLEVELEXP_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_ChefLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_CHEFLEVEL_OFFSET))(this);
		}

		::System::Void set_DailyRepeatCookExpObtained(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_SET_DAILYREPEATCOOKEXPOBTAINED_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::ChefLevelData* Clone()
		{
			return ((::Proto::ChefLevelData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChefLevelGateData*>* get_GateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ChefLevelGateData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_GATELIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ReceivedRewardLevelList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_GET_RECEIVEDREWARDLEVELLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHEFLEVELDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
