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

#define PROTO_APPEARANCEBATCHEQUIPRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x66FB190)
#define PROTO_APPEARANCEBATCHEQUIPRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x66FB410)
#define PROTO_APPEARANCEBATCHEQUIPRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x66FAF60)
#define PROTO_APPEARANCEBATCHEQUIPRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x66FACD0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66FB090)
#define PROTO_APPEARANCEBATCHEQUIPRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x66FB1D0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x66FB080)
#define PROTO_APPEARANCEBATCHEQUIPRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66FABB0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66FB270)
#define PROTO_APPEARANCEBATCHEQUIPRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66FB2B0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x66FB490)
#define PROTO_APPEARANCEBATCHEQUIPRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x66FAA40)
#define PROTO_APPEARANCEBATCHEQUIPRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x66FADF0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x66FB140)
#define PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x66FB020)
#define PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x66FB2C0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66FAB70)
#define PROTO_APPEARANCEBATCHEQUIPRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x66FAF30)
#define PROTO_APPEARANCEBATCHEQUIPRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x66FAFF0)
#define PROTO_APPEARANCEBATCHEQUIPRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x66FB1A0)
#define PROTO_APPEARANCEBATCHEQUIPRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x66FB4A0)
#define PROTO_APPEARANCEBATCHEQUIPRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x66FAEF0)
#define PROTO_APPEARANCEBATCHEQUIPRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x66FAF40)

namespace Proto
{
	inline static constexpr unsigned int AppearanceBatchEquipRsp_TypeDefinitionIndex = 31193;

	class AppearanceBatchEquipRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AppearanceBatchEquipRsp_TypeDefinitionIndex)->GetStaticField(0x16550, 2);
		}
		::System::Int32 retcode_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AppearanceBatchEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::AppearanceBatchEquipRsp* Clone()
		{
			return ((::Proto::AppearanceBatchEquipRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_CLONE_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::AppearanceBatchEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::AppearanceBatchEquipRsp* CreateInstance()
		{
			return ((::Proto::AppearanceBatchEquipRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::AppearanceBatchEquipRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AppearanceBatchEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::AppearanceBatchEquipRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::AppearanceBatchEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::AppearanceBatchEquipRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AppearanceBatchEquipRsp*))((::PBYTE)hIl2Cpp + PROTO_APPEARANCEBATCHEQUIPRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
