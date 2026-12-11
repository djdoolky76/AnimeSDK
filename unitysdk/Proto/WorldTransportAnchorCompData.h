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
namespace Proto { class WorldTransportAnchorData; }
namespace System { class String; }

#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD2320)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DD2760)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DD1DC0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7DD1F90)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD19B0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DD15D0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DD22D0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_CONFIGANCHORDATALIST_OFFSET UNITYSDK_OFFSET(0x7DD22E0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD2400)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_HOUSEANCHORDATALIST_OFFSET UNITYSDK_OFFSET(0x7DD2520)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DD2660)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DD2530)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD2360)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DD1580)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DD1B60)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DD1CE0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DD26C0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DD2690)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DD22F0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DD2330)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DD21B0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DD1BA0)
#define PROTO_WORLDTRANSPORTANCHORCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7DD1FE0)

namespace Proto
{
	inline static constexpr unsigned int WorldTransportAnchorCompData_TypeDefinitionIndex = 39306;

	class WorldTransportAnchorCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldTransportAnchorCompData_TypeDefinitionIndex)->GetStaticField(0x1FAB0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldTransportAnchorData*>** StaticGet__repeated_configAnchorDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldTransportAnchorData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldTransportAnchorCompData_TypeDefinitionIndex)->GetStaticField(0x1FAB8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldTransportAnchorData*>** StaticGet__repeated_houseAnchorDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldTransportAnchorData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldTransportAnchorCompData_TypeDefinitionIndex)->GetStaticField(0x1FAC0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>* configAnchorDataList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>* houseAnchorDataList_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldTransportAnchorCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldTransportAnchorCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WorldTransportAnchorCompData* CreateInstance()
		{
			return ((::Proto::WorldTransportAnchorCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldTransportAnchorCompData* Clone()
		{
			return ((::Proto::WorldTransportAnchorCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldTransportAnchorCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldTransportAnchorCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::WorldTransportAnchorCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>* get_ConfigAnchorDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_CONFIGANCHORDATALIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::WorldTransportAnchorCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>* get_HouseAnchorDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldTransportAnchorData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_HOUSEANCHORDATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldTransportAnchorCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTransportAnchorCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDTRANSPORTANCHORCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
