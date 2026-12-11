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
namespace Proto { class Uint32Pair; }
namespace System { class String; }

#define PROTO_CUSTOMIZECARREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7059C80)
#define PROTO_CUSTOMIZECARREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70596A0)
#define PROTO_CUSTOMIZECARREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x7058F70)
#define PROTO_CUSTOMIZECARREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x7059D60)
#define PROTO_CUSTOMIZECARREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70598F0)
#define PROTO_CUSTOMIZECARREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7059420)
#define PROTO_CUSTOMIZECARREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x7059C40)
#define PROTO_CUSTOMIZECARREQ_GET_CARID_OFFSET UNITYSDK_OFFSET(0x7058F60)
#define PROTO_CUSTOMIZECARREQ_GET_CUSTOMIZATIONINDEXLIST_OFFSET UNITYSDK_OFFSET(0x7059690)
#define PROTO_CUSTOMIZECARREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7059300)
#define PROTO_CUSTOMIZECARREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70597A0)
#define PROTO_CUSTOMIZECARREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7059AA0)
#define PROTO_CUSTOMIZECARREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7058EE0)
#define PROTO_CUSTOMIZECARREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7059BD0)
#define PROTO_CUSTOMIZECARREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7059A50)
#define PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7059C90)
#define PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7059DF0)
#define PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70592C0)
#define PROTO_CUSTOMIZECARREQ_SET_CARID_OFFSET UNITYSDK_OFFSET(0x7059680)
#define PROTO_CUSTOMIZECARREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70590D0)
#define PROTO_CUSTOMIZECARREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x7059C50)
#define PROTO_CUSTOMIZECARREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x70597E0)
#define PROTO_CUSTOMIZECARREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7059210)
#define PROTO_CUSTOMIZECARREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x7059100)

namespace Proto
{
	inline static constexpr unsigned int CustomizeCarReq_TypeDefinitionIndex = 35551;

	class CustomizeCarReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CustomizeCarReq_TypeDefinitionIndex)->GetStaticField(0x18778, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>** StaticGet__repeated_customizationIndexList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::Uint32Pair*>**)Il2CppClass::FromTypeDefinitionIndex(CustomizeCarReq_TypeDefinitionIndex)->GetStaticField(0x18780, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* customizationIndexList_; // 0x20
		::System::UInt32 carId_; // 0x28

		::System::Void _ctor(::Proto::CustomizeCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarReq*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CustomizeCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarReq*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_CarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_GET_CARID_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CustomizeCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarReq*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_SET_CARID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>* get_CustomizationIndexList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::Uint32Pair*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_GET_CUSTOMIZATIONINDEXLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_GET_PARSER_OFFSET))();
		}

		static ::Proto::CustomizeCarReq* CreateInstance()
		{
			return ((::Proto::CustomizeCarReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::CustomizeCarReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CustomizeCarReq*&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::CustomizeCarReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CustomizeCarReq*&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CustomizeCarReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CustomizeCarReq*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CustomizeCarReq* Clone()
		{
			return ((::Proto::CustomizeCarReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CUSTOMIZECARREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
