#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/CarDataUpdateType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class CarData; }
namespace System { class String; }

#define PROTO_CARDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70E5FF0)
#define PROTO_CARDATAUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70E5B50)
#define PROTO_CARDATAUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70E6060)
#define PROTO_CARDATAUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x70E6340)
#define PROTO_CARDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E6490)
#define PROTO_CARDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70E5E50)
#define PROTO_CARDATAUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70E6660)
#define PROTO_CARDATAUPDATENOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x70E67B0)
#define PROTO_CARDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E5C40)
#define PROTO_CARDATAUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x70E61E0)
#define PROTO_CARDATAUPDATENOTIFY_GET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x70E6000)
#define PROTO_CARDATAUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x70E6680)
#define PROTO_CARDATAUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E5D60)
#define PROTO_CARDATAUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70E5DE0)
#define PROTO_CARDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x70E62F0)
#define PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x70E6220)
#define PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x70E6540)
#define PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70E61A0)
#define PROTO_CARDATAUPDATENOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x70E6670)
#define PROTO_CARDATAUPDATENOTIFY_SET_UPDATETYPE_OFFSET UNITYSDK_OFFSET(0x70E62E0)
#define PROTO_CARDATAUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70E6460)
#define PROTO_CARDATAUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x70E6030)
#define PROTO_CARDATAUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70E5A80)
#define PROTO_CARDATAUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x70E63D0)
#define PROTO_CARDATAUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x70E6010)

namespace Proto
{
	inline static constexpr unsigned int CarDataUpdateNotify_TypeDefinitionIndex = 35832;

	class CarDataUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CarDataUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x18728, 2);
		}
		::Proto::CarData* data_; // 0x20
		::Proto::CarDataUpdateType updateType_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CarDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::CarDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CarDataUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::CarDataUpdateType get_UpdateType()
		{
			return ((::Proto::CarDataUpdateType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_GET_UPDATETYPE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CarDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_UpdateType(::Proto::CarDataUpdateType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarDataUpdateType))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_SET_UPDATETYPE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::CarDataUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CarDataUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::CarDataUpdateNotify* Clone()
		{
			return ((::Proto::CarDataUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::CarDataUpdateNotify* CreateInstance()
		{
			return ((::Proto::CarDataUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::CarDataUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CarDataUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Data(::Proto::CarData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CarData*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::CarData* get_Data()
		{
			return ((::Proto::CarData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CARDATAUPDATENOTIFY_GET_DATA_OFFSET))(this);
		}
	};
}
