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

#define PROTO_CODEXFURNITUREDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF4D10)
#define PROTO_CODEXFURNITUREDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7BF5000)
#define PROTO_CODEXFURNITUREDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7BF5490)
#define PROTO_CODEXFURNITUREDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7BF5530)
#define PROTO_CODEXFURNITUREDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF52C0)
#define PROTO_CODEXFURNITUREDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7BF5210)
#define PROTO_CODEXFURNITUREDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7BF5640)
#define PROTO_CODEXFURNITUREDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF5010)
#define PROTO_CODEXFURNITUREDATA_GET_LASTOBTAINTIME_OFFSET UNITYSDK_OFFSET(0x7BF5520)
#define PROTO_CODEXFURNITUREDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7BF5610)
#define PROTO_CODEXFURNITUREDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7BF5370)
#define PROTO_CODEXFURNITUREDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF4ED0)
#define PROTO_CODEXFURNITUREDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7BF5130)
#define PROTO_CODEXFURNITUREDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7BF5330)
#define PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7BF4D20)
#define PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7BF4DB0)
#define PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7BF5390)
#define PROTO_CODEXFURNITUREDATA_SET_LASTOBTAINTIME_OFFSET UNITYSDK_OFFSET(0x7BF5650)
#define PROTO_CODEXFURNITUREDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7BF53C0)
#define PROTO_CODEXFURNITUREDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7BF4CE0)
#define PROTO_CODEXFURNITUREDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7BF53F0)
#define PROTO_CODEXFURNITUREDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7BF4E80)
#define PROTO_CODEXFURNITUREDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7BF4CC0)

namespace Proto
{
	inline static constexpr unsigned int CodexFurnitureData_TypeDefinitionIndex = 38193;

	class CodexFurnitureData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexFurnitureData_TypeDefinitionIndex)->GetStaticField(0x1B4E8, 2);
		}
		::System::Int64 lastObtainTime_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::CodexFurnitureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFurnitureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA__CCTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::CodexFurnitureData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFurnitureData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::CodexFurnitureData* CreateInstance()
		{
			return ((::Proto::CodexFurnitureData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::CodexFurnitureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFurnitureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::CodexFurnitureData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexFurnitureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_LastObtainTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_GET_LASTOBTAINTIME_OFFSET))(this);
		}

		::Proto::CodexFurnitureData* Clone()
		{
			return ((::Proto::CodexFurnitureData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_GET_PARSER_OFFSET))();
		}

		::System::Boolean Equals(::Proto::CodexFurnitureData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexFurnitureData*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_LastObtainTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_SET_LASTOBTAINTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::CodexFurnitureData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexFurnitureData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXFURNITUREDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
