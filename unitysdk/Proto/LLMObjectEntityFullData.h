#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/LLMObjectEntityFullData_StateOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class LLMCropState; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_LLMOBJECTENTITYFULLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7110FA0)
#define PROTO_LLMOBJECTENTITYFULLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7111CB0)
#define PROTO_LLMOBJECTENTITYFULLDATA_CLEARSTATE_OFFSET UNITYSDK_OFFSET(0x7112160)
#define PROTO_LLMOBJECTENTITYFULLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x71116B0)
#define PROTO_LLMOBJECTENTITYFULLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7112220)
#define PROTO_LLMOBJECTENTITYFULLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71122B0)
#define PROTO_LLMOBJECTENTITYFULLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7111BD0)
#define PROTO_LLMOBJECTENTITYFULLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7111170)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0x71121C0)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7112180)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_CROP_OFFSET UNITYSDK_OFFSET(0x7111390)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7111040)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_GUID_OFFSET UNITYSDK_OFFSET(0x7111BC0)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71121D0)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x7111160)
#define PROTO_LLMOBJECTENTITYFULLDATA_GET_STATECASE_OFFSET UNITYSDK_OFFSET(0x7112170)
#define PROTO_LLMOBJECTENTITYFULLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7111F80)
#define PROTO_LLMOBJECTENTITYFULLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7111180)
#define PROTO_LLMOBJECTENTITYFULLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7111F10)
#define PROTO_LLMOBJECTENTITYFULLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7110FB0)
#define PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7111410)
#define PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71117F0)
#define PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7111000)
#define PROTO_LLMOBJECTENTITYFULLDATA_SET_CANINTERACT_OFFSET UNITYSDK_OFFSET(0x7111CA0)
#define PROTO_LLMOBJECTENTITYFULLDATA_SET_CONFIGID_OFFSET UNITYSDK_OFFSET(0x7111C80)
#define PROTO_LLMOBJECTENTITYFULLDATA_SET_CROP_OFFSET UNITYSDK_OFFSET(0x71113F0)
#define PROTO_LLMOBJECTENTITYFULLDATA_SET_GUID_OFFSET UNITYSDK_OFFSET(0x7112210)
#define PROTO_LLMOBJECTENTITYFULLDATA_SET_STARLEVEL_OFFSET UNITYSDK_OFFSET(0x7111C90)
#define PROTO_LLMOBJECTENTITYFULLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7112190)
#define PROTO_LLMOBJECTENTITYFULLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7110F70)
#define PROTO_LLMOBJECTENTITYFULLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x71115E0)
#define PROTO_LLMOBJECTENTITYFULLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7111370)
#define PROTO_LLMOBJECTENTITYFULLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x71112B0)

namespace Proto
{
	inline static constexpr unsigned int LLMObjectEntityFullData_TypeDefinitionIndex = 35940;

	class LLMObjectEntityFullData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(LLMObjectEntityFullData_TypeDefinitionIndex)->GetStaticField(0x1A2C8, 2);
		}
		::System::Object* state_; // 0x20
		::Proto::LLMObjectEntityFullData_StateOneofCase stateCase_; // 0x28
		::System::UInt32 starLevel_; // 0x2C
		::System::UInt32 configId_; // 0x30
		::System::Boolean canInteract_; // 0x34
		::System::Byte _padding0[0x3];
		::System::UInt64 guid_; // 0x38

		::System::Void _ctor(::Proto::LLMObjectEntityFullData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMObjectEntityFullData*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::LLMObjectEntityFullData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::LLMObjectEntityFullData*&))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_StarLevel()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_STARLEVEL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::LLMObjectEntityFullData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::LLMObjectEntityFullData*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_Crop(::Proto::LLMCropState* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMCropState*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_SET_CROP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Guid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_GUID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::LLMObjectEntityFullData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMObjectEntityFullData*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_SET_CONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_StarLevel(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_SET_STARLEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_CanInteract(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_SET_CANINTERACT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::LLMObjectEntityFullData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMObjectEntityFullData*&))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::LLMObjectEntityFullData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::LLMObjectEntityFullData*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearState()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_CLEARSTATE_OFFSET))(this);
		}

		::Proto::LLMObjectEntityFullData_StateOneofCase get_StateCase()
		{
			return ((::Proto::LLMObjectEntityFullData_StateOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_STATECASE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_ConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_CONFIGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::LLMCropState* get_Crop()
		{
			return ((::Proto::LLMCropState*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_CROP_OFFSET))(this);
		}

		::System::Boolean get_CanInteract()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_CANINTERACT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Guid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::LLMObjectEntityFullData* Clone()
		{
			return ((::Proto::LLMObjectEntityFullData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_CLONE_OFFSET))(this);
		}

		static ::Proto::LLMObjectEntityFullData* CreateInstance()
		{
			return ((::Proto::LLMObjectEntityFullData*(*)())((::PBYTE)hIl2Cpp + PROTO_LLMOBJECTENTITYFULLDATA_CREATEINSTANCE_OFFSET))();
		}
	};
}
