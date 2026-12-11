#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class SceneFilterList; }
namespace System { class String; }

#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xB16D6D0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xB16D4B0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xB16D2F0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xB16CC00)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB16D9B0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xB16D210)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xB16DEE0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB16DE20)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xB16D590)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xB16D580)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xB16D5C0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xB16D000)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xB16CD30)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xB16DAB0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xB16CEB0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xB16DC30)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xB16DD70)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_SET_SCENEFILTER_OFFSET UNITYSDK_OFFSET(0xB16D1D0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB16D900)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xB16D780)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xB16DB90)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xB16D1E0)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xB16CE50)
#define HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xB16D200)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int DecorateRoomCountExtension_TypeDefinitionIndex = 6530;

	class DecorateRoomCountExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(DecorateRoomCountExtension_TypeDefinitionIndex)->GetStaticField(0xBB58, 2);
		}
		::HYGProtoTool::SceneFilterList* sceneFilter_; // 0x20

		::System::Void _ctor(::HYGProtoTool::Condition::DecorateRoomCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DecorateRoomCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION__CCTOR_OFFSET))();
		}

		::HYGProtoTool::Condition::DecorateRoomCountExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::DecorateRoomCountExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_SceneFilter(::HYGProtoTool::SceneFilterList* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SceneFilterList*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_SET_SCENEFILTER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::DecorateRoomCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DecorateRoomCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::SceneFilterList* get_SceneFilter()
		{
			return ((::HYGProtoTool::SceneFilterList*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_SCENEFILTER_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::Condition::DecorateRoomCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DecorateRoomCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::DecorateRoomCountExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::DecorateRoomCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::HYGProtoTool::Condition::DecorateRoomCountExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::DecorateRoomCountExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::DecorateRoomCountExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::DecorateRoomCountExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::DecorateRoomCountExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::DecorateRoomCountExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_DECORATEROOMCOUNTEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
