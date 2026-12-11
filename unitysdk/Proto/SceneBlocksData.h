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
namespace Proto { class SceneBlockData; }
namespace System { class String; }

#define PROTO_SCENEBLOCKSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5AE00)
#define PROTO_SCENEBLOCKSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F5A6E0)
#define PROTO_SCENEBLOCKSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5A910)
#define PROTO_SCENEBLOCKSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6F5AE40)
#define PROTO_SCENEBLOCKSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5A750)
#define PROTO_SCENEBLOCKSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5AF10)
#define PROTO_SCENEBLOCKSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5ADF0)
#define PROTO_SCENEBLOCKSDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6F5AA40)
#define PROTO_SCENEBLOCKSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5ABE0)
#define PROTO_SCENEBLOCKSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F5AB80)
#define PROTO_SCENEBLOCKSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F5AA50)
#define PROTO_SCENEBLOCKSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5A8A0)
#define PROTO_SCENEBLOCKSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F5AE90)
#define PROTO_SCENEBLOCKSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5A860)
#define PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5A410)
#define PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5A660)
#define PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5ABB0)
#define PROTO_SCENEBLOCKSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F5AE10)
#define PROTO_SCENEBLOCKSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F5AEE0)
#define PROTO_SCENEBLOCKSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5AD00)
#define PROTO_SCENEBLOCKSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F5A5B0)
#define PROTO_SCENEBLOCKSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5A4B0)

namespace Proto
{
	inline static constexpr unsigned int SceneBlocksData_TypeDefinitionIndex = 34994;

	class SceneBlocksData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneBlocksData_TypeDefinitionIndex)->GetStaticField(0x19298, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneBlockData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneBlockData*>**)Il2CppClass::FromTypeDefinitionIndex(SceneBlocksData_TypeDefinitionIndex)->GetStaticField(0x192A0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>* dataList_; // 0x20

		::System::Void _ctor(::Proto::SceneBlocksData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::Proto::SceneBlocksData* CreateInstance()
		{
			return ((::Proto::SceneBlocksData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::SceneBlocksData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneBlocksData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneBlocksData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneBlockData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneBlocksData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::SceneBlocksData* Clone()
		{
			return ((::Proto::SceneBlocksData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneBlocksData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::SceneBlocksData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneBlocksData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEBLOCKSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
