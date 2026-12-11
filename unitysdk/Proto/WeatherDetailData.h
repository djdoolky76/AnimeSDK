#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WeatherModeType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class WeatherPerHourData; }
namespace System { class String; }

#define PROTO_WEATHERDETAILDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A5FEB0)
#define PROTO_WEATHERDETAILDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A60930)
#define PROTO_WEATHERDETAILDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A5F990)
#define PROTO_WEATHERDETAILDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6A607F0)
#define PROTO_WEATHERDETAILDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A600F0)
#define PROTO_WEATHERDETAILDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A5FB00)
#define PROTO_WEATHERDETAILDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A5FFF0)
#define PROTO_WEATHERDETAILDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A60720)
#define PROTO_WEATHERDETAILDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6A606E0)
#define PROTO_WEATHERDETAILDATA_GET_MODE_OFFSET UNITYSDK_OFFSET(0x6A606D0)
#define PROTO_WEATHERDETAILDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A60580)
#define PROTO_WEATHERDETAILDATA_GET_PERHOUR_OFFSET UNITYSDK_OFFSET(0x6A607E0)
#define PROTO_WEATHERDETAILDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A608A0)
#define PROTO_WEATHERDETAILDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A5FEC0)
#define PROTO_WEATHERDETAILDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A60840)
#define PROTO_WEATHERDETAILDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A60200)
#define PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A602F0)
#define PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A603C0)
#define PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A606F0)
#define PROTO_WEATHERDETAILDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x6A5FE70)
#define PROTO_WEATHERDETAILDATA_SET_MODE_OFFSET UNITYSDK_OFFSET(0x6A60890)
#define PROTO_WEATHERDETAILDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A5FAD0)
#define PROTO_WEATHERDETAILDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A5FE80)
#define PROTO_WEATHERDETAILDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A60000)
#define PROTO_WEATHERDETAILDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A60240)
#define PROTO_WEATHERDETAILDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6A605B0)

namespace Proto
{
	inline static constexpr unsigned int WeatherDetailData_TypeDefinitionIndex = 33026;

	class WeatherDetailData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::WeatherPerHourData*>** StaticGet__repeated_perHour_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WeatherPerHourData*>**)Il2CppClass::FromTypeDefinitionIndex(WeatherDetailData_TypeDefinitionIndex)->GetStaticField(0x151C8, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeatherDetailData_TypeDefinitionIndex)->GetStaticField(0x151D0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherPerHourData*>* perHour_; // 0x20
		::System::UInt32 id_; // 0x28
		::Proto::WeatherModeType mode_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WeatherDetailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WeatherDetailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::WeatherDetailData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WeatherDetailData* CreateInstance()
		{
			return ((::Proto::WeatherDetailData*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WeatherDetailData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeatherDetailData*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_GET_PARSER_OFFSET))();
		}

		::Proto::WeatherModeType get_Mode()
		{
			return ((::Proto::WeatherModeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_GET_MODE_OFFSET))(this);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_GET_ID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherPerHourData*>* get_PerHour()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WeatherPerHourData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_GET_PERHOUR_OFFSET))(this);
		}

		::Proto::WeatherDetailData* Clone()
		{
			return ((::Proto::WeatherDetailData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Mode(::Proto::WeatherModeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherModeType))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_SET_MODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WeatherDetailData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*&))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::WeatherDetailData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeatherDetailData*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEATHERDETAILDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
