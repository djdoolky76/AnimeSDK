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
namespace Proto { class ItemOperation; }
namespace System { class String; }

#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x74A3310)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x74A3350)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x74A2E10)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x74A3090)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A27B0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x74A2BD0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x74A2BC0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A2AA0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET UNITYSDK_OFFSET(0x74A2F60)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x74A32D0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74A3020)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A25C0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x74A3120)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74A2940)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74A26F0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x74A2F70)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x74A2A60)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x74A2FF0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74A3320)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x74A33C0)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74A3190)
#define PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x74A2990)

namespace Proto
{
	inline static constexpr unsigned int PlayerWarehouseDataChangeNotify_TypeDefinitionIndex = 37665;

	class PlayerWarehouseDataChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>** StaticGet__repeated_operationList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::ItemOperation*>**)Il2CppClass::FromTypeDefinitionIndex(PlayerWarehouseDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E458, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PlayerWarehouseDataChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1E460, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* operationList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::PlayerWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::PlayerWarehouseDataChangeNotify* CreateInstance()
		{
			return ((::Proto::PlayerWarehouseDataChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PlayerWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PlayerWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::PlayerWarehouseDataChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PlayerWarehouseDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::PlayerWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>* get_OperationList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::ItemOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_OPERATIONLIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PlayerWarehouseDataChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWarehouseDataChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::PlayerWarehouseDataChangeNotify* Clone()
		{
			return ((::Proto::PlayerWarehouseDataChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::PlayerWarehouseDataChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PlayerWarehouseDataChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PLAYERWAREHOUSEDATACHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}
	};
}
