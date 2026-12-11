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

#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x631EB70)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x631E410)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x631DF90)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x631E6D0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631F040)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x631DD90)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x631EA90)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631E5B0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x631E930)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_ISTOGGLED_OFFSET UNITYSDK_OFFSET(0x631E1E0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x631F240)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x631EF70)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x631EDA0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x631E810)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x631E0D0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x631E940)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x631E1F0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x631E4D0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_SET_INTENSITY_OFFSET UNITYSDK_OFFSET(0x631F230)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_SET_ISTOGGLED_OFFSET UNITYSDK_OFFSET(0x631E1D0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631F180)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x631EC20)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x631EAA0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x631E3C0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x631E1B0)
#define HYGPROTOTOOL_SCENESPHERELANDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x631F170)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SceneSphereLandConfig_TypeDefinitionIndex = 28972;

	class SceneSphereLandConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SceneSphereLandConfig_TypeDefinitionIndex)->GetStaticField(0x11170, 2);
		}
		::System::Double intensity_; // 0x20
		::System::Boolean isToggled_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SceneSphereLandConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SceneSphereLandConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SceneSphereLandConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SceneSphereLandConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_IsToggled(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_SET_ISTOGGLED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsToggled()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_ISTOGGLED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::SceneSphereLandConfig* Clone()
		{
			return ((::HYGProtoTool::SceneSphereLandConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_CLONE_OFFSET))(this);
		}

		::System::Double get_Intensity()
		{
			return ((::System::Double(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_INTENSITY_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::SceneSphereLandConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SceneSphereLandConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::SceneSphereLandConfig* CreateInstance()
		{
			return ((::HYGProtoTool::SceneSphereLandConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void set_Intensity(::System::Double E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Double))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_SET_INTENSITY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::HYGProtoTool::SceneSphereLandConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneSphereLandConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SCENESPHERELANDCONFIG_GET_PARSER_OFFSET))();
		}
	};
}
