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
namespace System { class String; }

#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E84F70)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E83FD0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E85290)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CLONE_OFFSET UNITYSDK_OFFSET(0x6E850F0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E84250)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E84BB0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E84900)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E854E0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_FLOWERIDLIST_OFFSET UNITYSDK_OFFSET(0x6E84520)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_FLOWERPOOLID_OFFSET UNITYSDK_OFFSET(0x6E856B0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E856C0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E85020)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E84730)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E84A90)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E843D0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E84910)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E84540)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E85400)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_SET_FLOWERPOOLID_OFFSET UNITYSDK_OFFSET(0x6E84160)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E85600)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E84DF0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E84170)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E85200)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CTOR_OFFSET UNITYSDK_OFFSET(0x6E844B0)
#define HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E84530)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SpawnMainSceneRandomFlower_TypeDefinitionIndex = 34928;

	class SpawnMainSceneRandomFlower : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_flowerIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(SpawnMainSceneRandomFlower_TypeDefinitionIndex)->GetStaticField(0x17BE0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SpawnMainSceneRandomFlower_TypeDefinitionIndex)->GetStaticField(0x17BE8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* flowerIdList_; // 0x20
		::System::UInt32 flowerPoolId_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SpawnMainSceneRandomFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_FlowerPoolId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_SET_FLOWERPOOLID_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::SpawnMainSceneRandomFlower* CreateInstance()
		{
			return ((::HYGProtoTool::SpawnMainSceneRandomFlower*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SpawnMainSceneRandomFlower*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SpawnMainSceneRandomFlower*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_FlowerIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_FLOWERIDLIST_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::SpawnMainSceneRandomFlower* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::SpawnMainSceneRandomFlower*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SpawnMainSceneRandomFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::SpawnMainSceneRandomFlower* Clone()
		{
			return ((::HYGProtoTool::SpawnMainSceneRandomFlower*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SpawnMainSceneRandomFlower* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SpawnMainSceneRandomFlower*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_FlowerPoolId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_FLOWERPOOLID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SPAWNMAINSCENERANDOMFLOWER_GET_PARSER_OFFSET))();
		}
	};
}
