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
namespace Proto { class StationSouvenirAddParam; }
namespace System { class String; }

#define PROTO_UPDATESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6233AE0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6234160)
#define PROTO_UPDATESTATIONSOUVENIRREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6233780)
#define PROTO_UPDATESTATIONSOUVENIRREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x62343E0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6233540)
#define PROTO_UPDATESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6233B00)
#define PROTO_UPDATESTATIONSOUVENIRREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6234040)
#define PROTO_UPDATESTATIONSOUVENIRREQ_GET_ADDLIST_OFFSET UNITYSDK_OFFSET(0x6233AF0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6233F20)
#define PROTO_UPDATESTATIONSOUVENIRREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6234200)
#define PROTO_UPDATESTATIONSOUVENIRREQ_GET_REMOVESOUVENIRGUIDLIST_OFFSET UNITYSDK_OFFSET(0x62341F0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6234240)
#define PROTO_UPDATESTATIONSOUVENIRREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6233920)
#define PROTO_UPDATESTATIONSOUVENIRREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6234370)
#define PROTO_UPDATESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x62335E0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x62339A0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x62340D0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6233EE0)
#define PROTO_UPDATESTATIONSOUVENIRREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6233750)
#define PROTO_UPDATESTATIONSOUVENIRREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x6233AB0)
#define PROTO_UPDATESTATIONSOUVENIRREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6233D90)
#define PROTO_UPDATESTATIONSOUVENIRREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6234050)
#define PROTO_UPDATESTATIONSOUVENIRREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6233630)

namespace Proto
{
	inline static constexpr unsigned int UpdateStationSouvenirReq_TypeDefinitionIndex = 26115;

	class UpdateStationSouvenirReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x11C60, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_removeSouvenirGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x11C68, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::StationSouvenirAddParam*>** StaticGet__repeated_addList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::StationSouvenirAddParam*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateStationSouvenirReq_TypeDefinitionIndex)->GetStaticField(0x11C70, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* removeSouvenirGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StationSouvenirAddParam*>* addList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::UpdateStationSouvenirReq* CreateInstance()
		{
			return ((::Proto::UpdateStationSouvenirReq*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::UpdateStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::StationSouvenirAddParam*>* get_AddList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::StationSouvenirAddParam*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_GET_ADDLIST_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateStationSouvenirReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateStationSouvenirReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateStationSouvenirReq*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_RemoveSouvenirGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_GET_REMOVESOUVENIRGUIDLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateStationSouvenirReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateStationSouvenirReq*&))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::UpdateStationSouvenirReq* Clone()
		{
			return ((::Proto::UpdateStationSouvenirReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATESTATIONSOUVENIRREQ_CLONE_OFFSET))(this);
		}
	};
}
