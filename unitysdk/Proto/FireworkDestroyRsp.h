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

#define PROTO_FIREWORKDESTROYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81E5A10)
#define PROTO_FIREWORKDESTROYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81E4EA0)
#define PROTO_FIREWORKDESTROYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x81E4E00)
#define PROTO_FIREWORKDESTROYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x81E5A80)
#define PROTO_FIREWORKDESTROYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E5830)
#define PROTO_FIREWORKDESTROYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81E5740)
#define PROTO_FIREWORKDESTROYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x81E5930)
#define PROTO_FIREWORKDESTROYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E54E0)
#define PROTO_FIREWORKDESTROYRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x81E5490)
#define PROTO_FIREWORKDESTROYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81E57F0)
#define PROTO_FIREWORKDESTROYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81E5620)
#define PROTO_FIREWORKDESTROYRSP_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81E4E90)
#define PROTO_FIREWORKDESTROYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81E51C0)
#define PROTO_FIREWORKDESTROYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E5090)
#define PROTO_FIREWORKDESTROYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81E5630)
#define PROTO_FIREWORKDESTROYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81E58E0)
#define PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81E4D60)
#define PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81E51F0)
#define PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81E54A0)
#define PROTO_FIREWORKDESTROYRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x81E5B10)
#define PROTO_FIREWORKDESTROYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x81E5A70)
#define PROTO_FIREWORKDESTROYRSP_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x81E5480)
#define PROTO_FIREWORKDESTROYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81E4D30)
#define PROTO_FIREWORKDESTROYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x81E5B20)
#define PROTO_FIREWORKDESTROYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x81E5940)
#define PROTO_FIREWORKDESTROYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81E5A20)
#define PROTO_FIREWORKDESTROYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x81E5600)

namespace Proto
{
	inline static constexpr unsigned int FireworkDestroyRsp_TypeDefinitionIndex = 28203;

	class FireworkDestroyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FireworkDestroyRsp_TypeDefinitionIndex)->GetStaticField(0x20BF8, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::Int32 retcode_; // 0x24
		::System::UInt64 entityGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::FireworkDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_GET_SCENEID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::FireworkDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::FireworkDestroyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_GET_PARSER_OFFSET))();
		}

		static ::Proto::FireworkDestroyRsp* CreateInstance()
		{
			return ((::Proto::FireworkDestroyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::FireworkDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FireworkDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::FireworkDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::FireworkDestroyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FireworkDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::FireworkDestroyRsp* Clone()
		{
			return ((::Proto::FireworkDestroyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKDESTROYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
