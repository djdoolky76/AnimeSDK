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

#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x708DC10)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x708D830)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x708D480)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x708DB50)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x708D9D0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x708D3D0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x708D9C0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_CHEERLEVEL_OFFSET UNITYSDK_OFFSET(0x708D9B0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708D550)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_GLOBALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x708DC30)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x708D6C0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x708DDF0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x708DBE0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x708D720)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x708D670)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x708DF20)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x708DC40)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708D510)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_SET_CHEERLEVEL_OFFSET UNITYSDK_OFFSET(0x708DC20)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_SET_GLOBALCHEERVALUE_OFFSET UNITYSDK_OFFSET(0x708DC00)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x708D930)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x708DFA0)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x708DA80)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x708D960)
#define PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x708D700)

namespace Proto
{
	inline static constexpr unsigned int SceneActivityCheerValueChangeNotify_TypeDefinitionIndex = 35668;

	class SceneActivityCheerValueChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneActivityCheerValueChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1C220, 2);
		}
		::System::UInt32 globalCheerValue_; // 0x20
		::System::UInt32 cheerLevel_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::SceneActivityCheerValueChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerValueChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::SceneActivityCheerValueChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerValueChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SceneActivityCheerValueChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SceneActivityCheerValueChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void OnClone(::Proto::SceneActivityCheerValueChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerValueChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_CheerLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_CHEERLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::SceneActivityCheerValueChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SceneActivityCheerValueChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::SceneActivityCheerValueChangeNotify* CreateInstance()
		{
			return ((::Proto::SceneActivityCheerValueChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::SceneActivityCheerValueChangeNotify* Clone()
		{
			return ((::Proto::SceneActivityCheerValueChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::SceneActivityCheerValueChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneActivityCheerValueChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_GlobalCheerValue(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_SET_GLOBALCHEERVALUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_CheerLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_SET_CHEERLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_GlobalCheerValue()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_GET_GLOBALCHEERVALUE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SCENEACTIVITYCHEERVALUECHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
