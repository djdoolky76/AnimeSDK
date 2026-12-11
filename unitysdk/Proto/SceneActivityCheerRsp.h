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

#define PROTO_SCENEACTIVITYCHEERRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3A1A0)
#define PROTO_SCENEACTIVITYCHEERRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C39B30)
#define PROTO_SCENEACTIVITYCHEERRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C3A100)
#define PROTO_SCENEACTIVITYCHEERRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6C3A680)
#define PROTO_SCENEACTIVITYCHEERRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3A7A0)
#define PROTO_SCENEACTIVITYCHEERRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C3A2D0)
#define PROTO_SCENEACTIVITYCHEERRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C3A0F0)
#define PROTO_SCENEACTIVITYCHEERRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C39F30)
#define PROTO_SCENEACTIVITYCHEERRSP_GET_GLOBALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x6C39B20)
#define PROTO_SCENEACTIVITYCHEERRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C3A640)
#define PROTO_SCENEACTIVITYCHEERRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C3A790)
#define PROTO_SCENEACTIVITYCHEERRSP_GET_TOTALCHEERCOUNT_OFFSET UNITYSDK_OFFSET(0x6C3A630)
#define PROTO_SCENEACTIVITYCHEERRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C3A8A0)
#define PROTO_SCENEACTIVITYCHEERRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C39DA0)
#define PROTO_SCENEACTIVITYCHEERRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C3A1B0)
#define PROTO_SCENEACTIVITYCHEERRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C3A850)
#define PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C3A050)
#define PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C3A3A0)
#define PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C39EF0)
#define PROTO_SCENEACTIVITYCHEERRSP_SET_GLOBALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x6C3A8E0)
#define PROTO_SCENEACTIVITYCHEERRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6C3A8D0)
#define PROTO_SCENEACTIVITYCHEERRSP_SET_TOTALCHEERCOUNT_OFFSET UNITYSDK_OFFSET(0x6C3A390)
#define PROTO_SCENEACTIVITYCHEERRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C3A760)
#define PROTO_SCENEACTIVITYCHEERRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C3A8F0)
#define PROTO_SCENEACTIVITYCHEERRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C39CD0)
#define PROTO_SCENEACTIVITYCHEERRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C3A710)
#define PROTO_SCENEACTIVITYCHEERRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6C39ED0)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityCheerRsp_TypeDefinitionIndex = 33831;

	class SceneActivityCheerRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityCheerRsp_TypeDefinitionIndex)->GetStaticField(0x1A100, 2);
		}
		::System::Int32 retcode_; // 0x20
		::System::UInt32 globalCheerValue_; // 0x24
		::System::UInt32 totalCheerCount_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityCheerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GlobalCheerValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_GET_GLOBALCHEERVALUE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::SceneActivityCheerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityCheerRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::SceneActivityCheerRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_TotalCheerCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_SET_TOTALCHEERCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_TotalCheerCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_GET_TOTALCHEERCOUNT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_GET_PARSER_OFFSET))();
		}

		::Proto::SceneActivityCheerRsp* Clone()
		{
			return ((::Proto::SceneActivityCheerRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_TOSTRING_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_GET_RETCODE_OFFSET))(this);
		}

		static ::Proto::SceneActivityCheerRsp* CreateInstance()
		{
			return ((::Proto::SceneActivityCheerRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SceneActivityCheerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityCheerRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerRsp*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityCheerRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityCheerRsp*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_GlobalCheerValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_SET_GLOBALCHEERVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
