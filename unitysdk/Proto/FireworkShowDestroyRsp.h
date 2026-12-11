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

#define PROTO_FIREWORKSHOWDESTROYRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64FC260)
#define PROTO_FIREWORKSHOWDESTROYRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64FCBD0)
#define PROTO_FIREWORKSHOWDESTROYRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x64FC7F0)
#define PROTO_FIREWORKSHOWDESTROYRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x64FCDC0)
#define PROTO_FIREWORKSHOWDESTROYRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FC670)
#define PROTO_FIREWORKSHOWDESTROYRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64FC570)
#define PROTO_FIREWORKSHOWDESTROYRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x64FCB70)
#define PROTO_FIREWORKSHOWDESTROYRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FC270)
#define PROTO_FIREWORKSHOWDESTROYRSP_GET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x64FC220)
#define PROTO_FIREWORKSHOWDESTROYRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64FC1C0)
#define PROTO_FIREWORKSHOWDESTROYRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FC200)
#define PROTO_FIREWORKSHOWDESTROYRSP_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x64FC8D0)
#define PROTO_FIREWORKSHOWDESTROYRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64FCE80)
#define PROTO_FIREWORKSHOWDESTROYRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FC090)
#define PROTO_FIREWORKSHOWDESTROYRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64FC460)
#define PROTO_FIREWORKSHOWDESTROYRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64FC620)
#define PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64FC750)
#define PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64FC8E0)
#define PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64FCB80)
#define PROTO_FIREWORKSHOWDESTROYRSP_SET_ENTITYGUID_OFFSET UNITYSDK_OFFSET(0x64FC210)
#define PROTO_FIREWORKSHOWDESTROYRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x64FC740)
#define PROTO_FIREWORKSHOWDESTROYRSP_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x64FCBC0)
#define PROTO_FIREWORKSHOWDESTROYRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64FCE50)
#define PROTO_FIREWORKSHOWDESTROYRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x64FC230)
#define PROTO_FIREWORKSHOWDESTROYRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x64FC390)
#define PROTO_FIREWORKSHOWDESTROYRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64FC880)
#define PROTO_FIREWORKSHOWDESTROYRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x64FC720)

namespace Proto
{
	inline static constexpr unsigned int FireworkShowDestroyRsp_TypeDefinitionIndex = 29982;

	class FireworkShowDestroyRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FireworkShowDestroyRsp_TypeDefinitionIndex)->GetStaticField(0x14EC0, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 sceneId_; // 0x24
		::System::UInt64 entityGuid_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FireworkShowDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_GET_PARSER_OFFSET))();
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::Void set_EntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_SET_ENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_EntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_GET_ENTITYGUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::FireworkShowDestroyRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::FireworkShowDestroyRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FireworkShowDestroyRsp*&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::FireworkShowDestroyRsp* CreateInstance()
		{
			return ((::Proto::FireworkShowDestroyRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::FireworkShowDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_GET_SCENEID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FireworkShowDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FireworkShowDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FireworkShowDestroyRsp* Clone()
		{
			return ((::Proto::FireworkShowDestroyRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FireworkShowDestroyRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FireworkShowDestroyRsp*))((::PBYTE)hIl2Cpp + PROTO_FIREWORKSHOWDESTROYRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
