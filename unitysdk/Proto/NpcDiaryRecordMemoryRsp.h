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

#define PROTO_NPCDIARYRECORDMEMORYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64A1C50)
#define PROTO_NPCDIARYRECORDMEMORYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64A12D0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64A1BC0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64A1820)
#define PROTO_NPCDIARYRECORDMEMORYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A1350)
#define PROTO_NPCDIARYRECORDMEMORYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64A1D30)
#define PROTO_NPCDIARYRECORDMEMORYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64A1720)
#define PROTO_NPCDIARYRECORDMEMORYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A1600)
#define PROTO_NPCDIARYRECORDMEMORYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64A1CC0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64A1810)
#define PROTO_NPCDIARYRECORDMEMORYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64A1A80)
#define PROTO_NPCDIARYRECORDMEMORYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A1730)
#define PROTO_NPCDIARYRECORDMEMORYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64A1940)
#define PROTO_NPCDIARYRECORDMEMORYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64A1400)
#define PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64A1C60)
#define PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64A1470)
#define PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64A15C0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64A1BB0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64A1DD0)
#define PROTO_NPCDIARYRECORDMEMORYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64A1D00)
#define PROTO_NPCDIARYRECORDMEMORYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64A1740)
#define PROTO_NPCDIARYRECORDMEMORYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64A1A40)
#define PROTO_NPCDIARYRECORDMEMORYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64A1450)

namespace Proto
{
	inline static constexpr unsigned int NpcDiaryRecordMemoryRsp_TypeDefinitionIndex = 29765;

	class NpcDiaryRecordMemoryRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcDiaryRecordMemoryRsp_TypeDefinitionIndex)->GetStaticField(0x13878, 2);
		}
		::System::Int32 retcode_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcDiaryRecordMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::NpcDiaryRecordMemoryRsp* CreateInstance()
		{
			return ((::Proto::NpcDiaryRecordMemoryRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcDiaryRecordMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcDiaryRecordMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::NpcDiaryRecordMemoryRsp* Clone()
		{
			return ((::Proto::NpcDiaryRecordMemoryRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcDiaryRecordMemoryRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcDiaryRecordMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcDiaryRecordMemoryRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*&))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::NpcDiaryRecordMemoryRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcDiaryRecordMemoryRsp*))((::PBYTE)hIl2Cpp + PROTO_NPCDIARYRECORDMEMORYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
