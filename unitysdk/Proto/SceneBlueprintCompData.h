#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class SceneBlueprintInfo; }
namespace System { class String; }

#define PROTO_SCENEBLUEPRINTCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB66F0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CB6BF0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CB6540)
#define PROTO_SCENEBLUEPRINTCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7CB6870)
#define PROTO_SCENEBLUEPRINTCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB6E50)
#define PROTO_SCENEBLUEPRINTCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CB63A0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CB6E40)
#define PROTO_SCENEBLUEPRINTCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB6730)
#define PROTO_SCENEBLUEPRINTCOMPDATA_GET_INFO_OFFSET UNITYSDK_OFFSET(0x7CB6850)
#define PROTO_SCENEBLUEPRINTCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CB6690)
#define PROTO_SCENEBLUEPRINTCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CB6CD0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB69A0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CB68C0)
#define PROTO_SCENEBLUEPRINTCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CB6E00)
#define PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CB6B50)
#define PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CB6A50)
#define PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CB6700)
#define PROTO_SCENEBLUEPRINTCOMPDATA_SET_INFO_OFFSET UNITYSDK_OFFSET(0x7CB6860)
#define PROTO_SCENEBLUEPRINTCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CB6B20)
#define PROTO_SCENEBLUEPRINTCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CB66C0)
#define PROTO_SCENEBLUEPRINTCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CB6C30)
#define PROTO_SCENEBLUEPRINTCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CB6910)
#define PROTO_SCENEBLUEPRINTCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7CB6670)

namespace Proto
{
	inline static constexpr unsigned int SceneBlueprintCompData_TypeDefinitionIndex = 38593;

	class SceneBlueprintCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlueprintCompData_TypeDefinitionIndex)->GetStaticField(0x19938, 2);
		}
		::Proto::SceneBlueprintInfo* info_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SceneBlueprintCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlueprintCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::SceneBlueprintInfo* get_Info()
		{
			return ((::Proto::SceneBlueprintInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_GET_INFO_OFFSET))(this);
		}

		::System::Void set_Info(::Proto::SceneBlueprintInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintInfo*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_SET_INFO_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::SceneBlueprintCompData* Clone()
		{
			return ((::Proto::SceneBlueprintCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneBlueprintCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SceneBlueprintCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlueprintCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlueprintCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlueprintCompData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneBlueprintCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlueprintCompData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneBlueprintCompData* CreateInstance()
		{
			return ((::Proto::SceneBlueprintCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLUEPRINTCOMPDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
