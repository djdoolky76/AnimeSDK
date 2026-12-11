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

#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x708AA10)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x708ADE0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CLEAR_OFFSET UNITYSDK_OFFSET(0x708A7B0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CLONE_OFFSET UNITYSDK_OFFSET(0x7084B10)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7085C00)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x708A700)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_EQUALS_OFFSET UNITYSDK_OFFSET(0x708ABC0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708A8F0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x708A8B0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_PERFORMID_OFFSET UNITYSDK_OFFSET(0x708ABA0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x708AB80)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x708AEE0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7085CB0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x708AA70)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x708A840)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x708B010)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x708AC30)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x708A9D0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_SET_PERFORMID_OFFSET UNITYSDK_OFFSET(0x708ABB0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x708AB90)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x708ABD0)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_WRITETO_OFFSET UNITYSDK_OFFSET(0x708AC00)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CCTOR_OFFSET UNITYSDK_OFFSET(0x708B090)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x708AA20)
#define PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CTOR_OFFSET UNITYSDK_OFFSET(0x708A890)

namespace Proto
{
	inline static constexpr unsigned int EnterMapReq_Types_GotoSceneByPerform_TypeDefinitionIndex = 35653;

	class EnterMapReq_Types_GotoSceneByPerform : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EnterMapReq_Types_GotoSceneByPerform_TypeDefinitionIndex)->GetStaticField(0x1C048, 2);
		}
		::System::UInt32 sceneId_; // 0x20
		::System::UInt32 performId_; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::EnterMapReq_Types_GotoSceneByPerform* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::EnterMapReq_Types_GotoSceneByPerform* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::EnterMapReq_Types_GotoSceneByPerform* CreateInstance()
		{
			return ((::Proto::EnterMapReq_Types_GotoSceneByPerform*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::EnterMapReq_Types_GotoSceneByPerform*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::EnterMapReq_Types_GotoSceneByPerform*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::EnterMapReq_Types_GotoSceneByPerform* Clone()
		{
			return ((::Proto::EnterMapReq_Types_GotoSceneByPerform*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::EnterMapReq_Types_GotoSceneByPerform*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_SCENEID_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PerformId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_GET_PERFORMID_OFFSET))(this);
		}

		::System::Void set_PerformId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_SET_PERFORMID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::EnterMapReq_Types_GotoSceneByPerform* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::EnterMapReq_Types_GotoSceneByPerform* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::EnterMapReq_Types_GotoSceneByPerform*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ENTERMAPREQ_TYPES_GOTOSCENEBYPERFORM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
