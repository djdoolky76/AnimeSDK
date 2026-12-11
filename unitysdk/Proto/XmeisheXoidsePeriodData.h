#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XmeisheXoidseIndexData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_XMEISHEXOIDSEPERIODDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x68509E0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x68517D0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6851210)
#define PROTO_XMEISHEXOIDSEPERIODDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6850CA0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6850E80)
#define PROTO_XMEISHEXOIDSEPERIODDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6851070)
#define PROTO_XMEISHEXOIDSEPERIODDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6851990)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6850A50)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_INDEXDATAMAP_OFFSET UNITYSDK_OFFSET(0x6851590)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_ITEMCONFIGIDLIST_OFFSET UNITYSDK_OFFSET(0x68509F0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6850A10)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_PITYCOUNT_OFFSET UNITYSDK_OFFSET(0x6850A00)
#define PROTO_XMEISHEXOIDSEPERIODDATA_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x68515B0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x68515D0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6850B70)
#define PROTO_XMEISHEXOIDSEPERIODDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6850D30)
#define PROTO_XMEISHEXOIDSEPERIODDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6850E30)
#define PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6850F20)
#define PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6851350)
#define PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68519A0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_SET_PITYCOUNT_OFFSET UNITYSDK_OFFSET(0x68515A0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x68515C0)
#define PROTO_XMEISHEXOIDSEPERIODDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6851960)
#define PROTO_XMEISHEXOIDSEPERIODDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x68509B0)
#define PROTO_XMEISHEXOIDSEPERIODDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6851650)
#define PROTO_XMEISHEXOIDSEPERIODDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6850DA0)
#define PROTO_XMEISHEXOIDSEPERIODDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6850900)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidsePeriodData_TypeDefinitionIndex = 31727;

	class XmeisheXoidsePeriodData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_itemConfigIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidsePeriodData_TypeDefinitionIndex)->GetStaticField(0x17A90, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidsePeriodData_TypeDefinitionIndex)->GetStaticField(0x17A98, 2);
		}
		static ::System::Object** StaticGet__map_indexDataMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidsePeriodData_TypeDefinitionIndex)->GetStaticField(0x17AA0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidseIndexData*>* indexDataMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* itemConfigIdList_; // 0x28
		::System::UInt32 pityCount_; // 0x30
		::System::UInt32 seasonId_; // 0x34

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidsePeriodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ItemConfigIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_ITEMCONFIGIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_PityCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_PITYCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::XmeisheXoidsePeriodData* Clone()
		{
			return ((::Proto::XmeisheXoidsePeriodData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidsePeriodData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidsePeriodData*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::XmeisheXoidsePeriodData* CreateInstance()
		{
			return ((::Proto::XmeisheXoidsePeriodData*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidsePeriodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidseIndexData*>* get_IndexDataMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidseIndexData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_INDEXDATAMAP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_PityCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_SET_PITYCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_GET_SEASONID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::XmeisheXoidsePeriodData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidsePeriodData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidsePeriodData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEPERIODDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
