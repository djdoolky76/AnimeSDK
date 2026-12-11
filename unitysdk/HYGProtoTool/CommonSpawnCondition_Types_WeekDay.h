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

#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62C2430)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62C2A00)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CLEAR_OFFSET UNITYSDK_OFFSET(0x62C1F70)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CLONE_OFFSET UNITYSDK_OFFSET(0x62BDCF0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62BF360)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62C1D30)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_EQUALS_OFFSET UNITYSDK_OFFSET(0x62C26A0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C2270)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x62C2230)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_WEEKDAYLIST_OFFSET UNITYSDK_OFFSET(0x62C2690)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x62C2B00)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x62BF4E0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x62C2570)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62C20E0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62C2CD0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62C28E0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62C2350)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C26B0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_WRITETO_OFFSET UNITYSDK_OFFSET(0x62C2760)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62C2E30)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x62C24E0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CTOR_OFFSET UNITYSDK_OFFSET(0x62C21C0)
#define HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62C2F10)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CommonSpawnCondition_Types_WeekDay_TypeDefinitionIndex = 26438;

	class CommonSpawnCondition_Types_WeekDay : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnCondition_Types_WeekDay_TypeDefinitionIndex)->GetStaticField(0x11DC0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_weekDayList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(CommonSpawnCondition_Types_WeekDay_TypeDefinitionIndex)->GetStaticField(0x11DC8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* weekDayList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* CreateInstance()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* Clone()
		{
			return ((::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_WeekDayList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_GET_WEEKDAYLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::CommonSpawnCondition_Types_WeekDay* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CommonSpawnCondition_Types_WeekDay*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_COMMONSPAWNCONDITION_TYPES_WEEKDAY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
