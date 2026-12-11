#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define HYGPROTOTOOL_SEAT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x621B900)
#define HYGPROTOTOOL_SEAT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x621BA80)
#define HYGPROTOTOOL_SEAT_CLEAR_OFFSET UNITYSDK_OFFSET(0x621CB70)
#define HYGPROTOTOOL_SEAT_CLONE_OFFSET UNITYSDK_OFFSET(0x621C290)
#define HYGPROTOTOOL_SEAT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621BF40)
#define HYGPROTOTOOL_SEAT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x621B6D0)
#define HYGPROTOTOOL_SEAT_EQUALS_OFFSET UNITYSDK_OFFSET(0x621CB20)
#define HYGPROTOTOOL_SEAT_GET_COUNT_OFFSET UNITYSDK_OFFSET(0x621C900)
#define HYGPROTOTOOL_SEAT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621B490)
#define HYGPROTOTOOL_SEAT_GET_GOALLIST_OFFSET UNITYSDK_OFFSET(0x621BA70)
#define HYGPROTOTOOL_SEAT_GET_ID_OFFSET UNITYSDK_OFFSET(0x621C170)
#define HYGPROTOTOOL_SEAT_GET_NAME_OFFSET UNITYSDK_OFFSET(0x621B1D0)
#define HYGPROTOTOOL_SEAT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x621CB30)
#define HYGPROTOTOOL_SEAT_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x621C160)
#define HYGPROTOTOOL_SEAT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x621C180)
#define HYGPROTOTOOL_SEAT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x621B1E0)
#define HYGPROTOTOOL_SEAT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x621B5B0)
#define HYGPROTOTOOL_SEAT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x621C080)
#define HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x621C920)
#define HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x621C460)
#define HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x621B3B0)
#define HYGPROTOTOOL_SEAT_SET_COUNT_OFFSET UNITYSDK_OFFSET(0x621BA60)
#define HYGPROTOTOOL_SEAT_SET_GOALLIST_OFFSET UNITYSDK_OFFSET(0x621BD20)
#define HYGPROTOTOOL_SEAT_SET_ID_OFFSET UNITYSDK_OFFSET(0x621C910)
#define HYGPROTOTOOL_SEAT_SET_NAME_OFFSET UNITYSDK_OFFSET(0x621BD70)
#define HYGPROTOTOOL_SEAT_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x621B8F0)
#define HYGPROTOTOOL_SEAT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x621B9B0)
#define HYGPROTOTOOL_SEAT_WRITETO_OFFSET UNITYSDK_OFFSET(0x621BDC0)
#define HYGPROTOTOOL_SEAT__CCTOR_OFFSET UNITYSDK_OFFSET(0x621CCC0)
#define HYGPROTOTOOL_SEAT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x621C3F0)
#define HYGPROTOTOOL_SEAT__CTOR_OFFSET UNITYSDK_OFFSET(0x621B1A0)
#define HYGPROTOTOOL_SEAT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x621CD90)

namespace HYGProtoTool
{
	inline static constexpr unsigned int Seat_TypeDefinitionIndex = 26087;

	class Seat : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Seat_TypeDefinitionIndex)->GetStaticField(0x11188, 2);
		}
		::System::String* goalList_; // 0x20
		::System::String* name_; // 0x28
		::System::UInt32 id_; // 0x30
		::System::UInt32 count_; // 0x34
		::System::UInt32 type_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::Seat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Seat*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT__CCTOR_OFFSET))();
		}

		::System::String* get_Name()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_NAME_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Seat*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Seat*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_Type(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Count(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_SET_COUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* get_GoalList()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_GOALLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_GoalList(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_SET_GOALLIST_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Name(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_SET_NAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Seat* CreateInstance()
		{
			return ((::HYGProtoTool::Seat*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_Type()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_TYPE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Seat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Seat*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Seat* Clone()
		{
			return ((::HYGProtoTool::Seat*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_Count()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_COUNT_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Seat*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Seat*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::Seat* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Seat*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Seat* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Seat*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SEAT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
