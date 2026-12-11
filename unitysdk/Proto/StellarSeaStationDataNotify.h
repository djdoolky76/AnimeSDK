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
namespace Proto { class StellarSeaStationData; }
namespace System { class String; }

#define PROTO_STELLARSEASTATIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x694A7D0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x694B2F0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x694A350)
#define PROTO_STELLARSEASTATIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x694B360)
#define PROTO_STELLARSEASTATIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694AFC0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x694A7E0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x694A4B0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694A500)
#define PROTO_STELLARSEASTATIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x694B2B0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_GET_STATIONLIST_OFFSET UNITYSDK_OFFSET(0x694A4A0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x694B180)
#define PROTO_STELLARSEASTATIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x694AC50)
#define PROTO_STELLARSEASTATIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x694AF50)
#define PROTO_STELLARSEASTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x694ACC0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x694AB90)
#define PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x694A620)
#define PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x694A4C0)
#define PROTO_STELLARSEASTATIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x694B150)
#define PROTO_STELLARSEASTATIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x694AF20)
#define PROTO_STELLARSEASTATIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x694A6A0)
#define PROTO_STELLARSEASTATIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x694AE50)
#define PROTO_STELLARSEASTATIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x694AD10)

namespace Proto
{
	inline static constexpr unsigned int StellarSeaStationDataNotify_TypeDefinitionIndex = 32306;

	class StellarSeaStationDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationData*>** StaticGet__repeated_stationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StellarSeaStationData*>**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x14B38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(StellarSeaStationDataNotify_TypeDefinitionIndex)->GetStaticField(0x14B40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>* stationList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::StellarSeaStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>* get_StationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StellarSeaStationData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_GET_STATIONLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::StellarSeaStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::StellarSeaStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Proto::StellarSeaStationDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::StellarSeaStationDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::StellarSeaStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::StellarSeaStationDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::StellarSeaStationDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::StellarSeaStationDataNotify* CreateInstance()
		{
			return ((::Proto::StellarSeaStationDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::StellarSeaStationDataNotify* Clone()
		{
			return ((::Proto::StellarSeaStationDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_STELLARSEASTATIONDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
