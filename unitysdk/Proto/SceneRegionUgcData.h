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
namespace Proto { class SceneRegionUgcOperation; }
namespace System { class String; }

#define PROTO_SCENEREGIONUGCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5DD50)
#define PROTO_SCENEREGIONUGCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6F5D6A0)
#define PROTO_SCENEREGIONUGCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6F5DB10)
#define PROTO_SCENEREGIONUGCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x6F5E1B0)
#define PROTO_SCENEREGIONUGCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5DEA0)
#define PROTO_SCENEREGIONUGCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6F5D740)
#define PROTO_SCENEREGIONUGCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6F5D330)
#define PROTO_SCENEREGIONUGCDATA_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6F5E2B0)
#define PROTO_SCENEREGIONUGCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5D380)
#define PROTO_SCENEREGIONUGCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6F5E080)
#define PROTO_SCENEREGIONUGCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6F5E240)
#define PROTO_SCENEREGIONUGCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5D200)
#define PROTO_SCENEREGIONUGCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6F5E0C0)
#define PROTO_SCENEREGIONUGCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6F5E030)
#define PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6F5DC60)
#define PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6F5E130)
#define PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6F5D340)
#define PROTO_SCENEREGIONUGCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6F5D710)
#define PROTO_SCENEREGIONUGCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x6F5DD20)
#define PROTO_SCENEREGIONUGCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6F5D4A0)
#define PROTO_SCENEREGIONUGCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6F5DD60)
#define PROTO_SCENEREGIONUGCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6F5D5D0)

namespace Proto
{
	inline static constexpr unsigned int SceneRegionUgcData_TypeDefinitionIndex = 35005;

	class SceneRegionUgcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneRegionUgcData_TypeDefinitionIndex)->GetStaticField(0x192B8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::SceneRegionUgcOperation*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::SceneRegionUgcOperation*>**)Il2CppClass::FromTypeDefinitionIndex(SceneRegionUgcData_TypeDefinitionIndex)->GetStaticField(0x192C0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneRegionUgcOperation*>* dataList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneRegionUgcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::SceneRegionUgcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneRegionUgcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::SceneRegionUgcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SceneRegionUgcData* CreateInstance()
		{
			return ((::Proto::SceneRegionUgcData*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneRegionUgcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneRegionUgcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneRegionUgcData*&))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::SceneRegionUgcData* Clone()
		{
			return ((::Proto::SceneRegionUgcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::SceneRegionUgcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneRegionUgcData*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneRegionUgcOperation*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::SceneRegionUgcOperation*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_GET_DATALIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEREGIONUGCDATA_GET_DESCRIPTOR_OFFSET))();
		}
	};
}
