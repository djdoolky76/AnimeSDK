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

#define PROTO_ITEMSCENEENTITYCOUNT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E7A1D0)
#define PROTO_ITEMSCENEENTITYCOUNT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E79D90)
#define PROTO_ITEMSCENEENTITYCOUNT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E79AC0)
#define PROTO_ITEMSCENEENTITYCOUNT_CLONE_OFFSET UNITYSDK_OFFSET(0x7E79FA0)
#define PROTO_ITEMSCENEENTITYCOUNT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E7A840)
#define PROTO_ITEMSCENEENTITYCOUNT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E79CA0)
#define PROTO_ITEMSCENEENTITYCOUNT_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E7A810)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E7A6C0)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_DROPPED_OFFSET UNITYSDK_OFFSET(0x7E79B70)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_MAPEDITORPLACED_OFFSET UNITYSDK_OFFSET(0x7E7A8F0)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_OTHER_OFFSET UNITYSDK_OFFSET(0x7E7A910)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E7A310)
#define PROTO_ITEMSCENEENTITYCOUNT_GET_PLAYERPLACED_OFFSET UNITYSDK_OFFSET(0x7E79AB0)
#define PROTO_ITEMSCENEENTITYCOUNT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E7A1E0)
#define PROTO_ITEMSCENEENTITYCOUNT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E79D60)
#define PROTO_ITEMSCENEENTITYCOUNT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E79B90)
#define PROTO_ITEMSCENEENTITYCOUNT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E7A0A0)
#define PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E7A0F0)
#define PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E7A350)
#define PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E7A680)
#define PROTO_ITEMSCENEENTITYCOUNT_SET_DROPPED_OFFSET UNITYSDK_OFFSET(0x7E7A820)
#define PROTO_ITEMSCENEENTITYCOUNT_SET_MAPEDITORPLACED_OFFSET UNITYSDK_OFFSET(0x7E7A900)
#define PROTO_ITEMSCENEENTITYCOUNT_SET_OTHER_OFFSET UNITYSDK_OFFSET(0x7E79B80)
#define PROTO_ITEMSCENEENTITYCOUNT_SET_PLAYERPLACED_OFFSET UNITYSDK_OFFSET(0x7E7A830)
#define PROTO_ITEMSCENEENTITYCOUNT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E7A7E0)
#define PROTO_ITEMSCENEENTITYCOUNT_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E7A1A0)
#define PROTO_ITEMSCENEENTITYCOUNT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E7A920)
#define PROTO_ITEMSCENEENTITYCOUNT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E7A040)
#define PROTO_ITEMSCENEENTITYCOUNT__CTOR_OFFSET UNITYSDK_OFFSET(0x7E79B50)

namespace Proto
{
	inline static constexpr unsigned int ItemSceneEntityCount_TypeDefinitionIndex = 27487;

	class ItemSceneEntityCount : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemSceneEntityCount_TypeDefinitionIndex)->GetStaticField(0x1E680, 2);
		}
		::System::UInt32 dropped_; // 0x20
		::System::UInt32 mapEditorPlaced_; // 0x24
		::System::UInt32 playerPlaced_; // 0x28
		::System::UInt32 other_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ItemSceneEntityCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT__CCTOR_OFFSET))();
		}

		::System::UInt32 get_PlayerPlaced()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_PLAYERPLACED_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_Dropped()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_DROPPED_OFFSET))(this);
		}

		::System::Void set_Other(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_SET_OTHER_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ItemSceneEntityCount*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::ItemSceneEntityCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::ItemSceneEntityCount* Clone()
		{
			return ((::Proto::ItemSceneEntityCount*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ItemSceneEntityCount*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ItemSceneEntityCount*&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ItemSceneEntityCount* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::ItemSceneEntityCount* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ItemSceneEntityCount*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Dropped(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_SET_DROPPED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_PlayerPlaced(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_SET_PLAYERPLACED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::ItemSceneEntityCount* CreateInstance()
		{
			return ((::Proto::ItemSceneEntityCount*(*)())((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_CREATEINSTANCE_OFFSET))();
		}

		::System::UInt32 get_MapEditorPlaced()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_MAPEDITORPLACED_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_MapEditorPlaced(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_SET_MAPEDITORPLACED_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Other()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ITEMSCENEENTITYCOUNT_GET_OTHER_OFFSET))(this);
		}
	};
}
