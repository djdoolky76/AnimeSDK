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

#define PROTO_LUCAHEARTUPDATEDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8078EE0)
#define PROTO_LUCAHEARTUPDATEDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8079430)
#define PROTO_LUCAHEARTUPDATEDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x8079390)
#define PROTO_LUCAHEARTUPDATEDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x8078AD0)
#define PROTO_LUCAHEARTUPDATEDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80796D0)
#define PROTO_LUCAHEARTUPDATEDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8078DB0)
#define PROTO_LUCAHEARTUPDATEDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x8078ED0)
#define PROTO_LUCAHEARTUPDATEDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80789B0)
#define PROTO_LUCAHEARTUPDATEDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x8079790)
#define PROTO_LUCAHEARTUPDATEDATA_GET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8078860)
#define PROTO_LUCAHEARTUPDATEDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8079270)
#define PROTO_LUCAHEARTUPDATEDATA_GET_SLOT_OFFSET UNITYSDK_OFFSET(0x8078DA0)
#define PROTO_LUCAHEARTUPDATEDATA_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x8078EB0)
#define PROTO_LUCAHEARTUPDATEDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8078E70)
#define PROTO_LUCAHEARTUPDATEDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8078880)
#define PROTO_LUCAHEARTUPDATEDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8078B70)
#define PROTO_LUCAHEARTUPDATEDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8078D50)
#define PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x80792B0)
#define PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8078EF0)
#define PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8079230)
#define PROTO_LUCAHEARTUPDATEDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x8078EC0)
#define PROTO_LUCAHEARTUPDATEDATA_SET_ITEMGUID_OFFSET UNITYSDK_OFFSET(0x8078870)
#define PROTO_LUCAHEARTUPDATEDATA_SET_SLOT_OFFSET UNITYSDK_OFFSET(0x8079780)
#define PROTO_LUCAHEARTUPDATEDATA_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x8078D40)
#define PROTO_LUCAHEARTUPDATEDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8078D10)
#define PROTO_LUCAHEARTUPDATEDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x8079360)
#define PROTO_LUCAHEARTUPDATEDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x80797A0)
#define PROTO_LUCAHEARTUPDATEDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8078C90)
#define PROTO_LUCAHEARTUPDATEDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x8078CF0)

namespace Proto
{
	inline static constexpr unsigned int LucaHeartUpdateData_TypeDefinitionIndex = 40559;

	class LucaHeartUpdateData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LucaHeartUpdateData_TypeDefinitionIndex)->GetStaticField(0x14FC8, 2);
		}
		::System::UInt32 id_; // 0x20
		::System::UInt32 slot_; // 0x24
		::System::UInt64 itemGuid_; // 0x28
		::System::UInt64 timestamp_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::LucaHeartUpdateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA__CCTOR_OFFSET))();
		}

		::System::UInt64 get_ItemGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_ITEMGUID_OFFSET))(this);
		}

		::System::Void set_ItemGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_SET_ITEMGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::LucaHeartUpdateData* Clone()
		{
			return ((::Proto::LucaHeartUpdateData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::LucaHeartUpdateData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LucaHeartUpdateData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_Slot()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_SLOT_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LucaHeartUpdateData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateData*&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::LucaHeartUpdateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_TIMESTAMP_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::LucaHeartUpdateData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LucaHeartUpdateData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::LucaHeartUpdateData* CreateInstance()
		{
			return ((::Proto::LucaHeartUpdateData*(*)())((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Slot(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_SET_SLOT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_GET_ID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LucaHeartUpdateData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LucaHeartUpdateData*))((::PBYTE)hIl2Cpp + PROTO_LUCAHEARTUPDATEDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
