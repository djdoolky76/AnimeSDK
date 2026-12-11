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

#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8D37490)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8D37850)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0x8D36D70)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0x8D37A80)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D36B70)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8D36FD0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0x8D37760)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D36AB0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8D37820)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x8D369F0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8D371C0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D36A00)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8D36EB0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8D36C70)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8D37970)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8D37B90)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8D37390)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_SET_PHOTOCFGID_OFFSET UNITYSDK_OFFSET(0x8D369E0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D37770)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0x8D37540)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0x8D376C0)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8D36D50)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0x8D37440)
#define HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8D37480)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int TakePhotoExtension_TypeDefinitionIndex = 21079;

	class TakePhotoExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TakePhotoExtension_TypeDefinitionIndex)->GetStaticField(0x7C50, 2);
		}
		::System::UInt32 photoCfgId_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::TakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TakePhotoExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void set_PhotoCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_SET_PHOTOCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PhotoCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_PHOTOCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::TakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TakePhotoExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		static ::HYGProtoTool::Condition::TakePhotoExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::TakePhotoExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::TakePhotoExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TakePhotoExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::TakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::TakePhotoExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::TakePhotoExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::TakePhotoExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::Condition::TakePhotoExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::TakePhotoExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::TakePhotoExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::TakePhotoExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_TAKEPHOTOEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
