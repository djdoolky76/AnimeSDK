#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/SceneMatchPriority.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_CHANGEINSTANCEREQ_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6812A00)
#define PROTO_CHANGEINSTANCEREQ_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6812D80)
#define PROTO_CHANGEINSTANCEREQ_CLEAR_OFFSET UNITYSDK_OFFSET(0x6812720)
#define PROTO_CHANGEINSTANCEREQ_CLONE_OFFSET UNITYSDK_OFFSET(0x6812360)
#define PROTO_CHANGEINSTANCEREQ_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6812600)
#define PROTO_CHANGEINSTANCEREQ_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6812810)
#define PROTO_CHANGEINSTANCEREQ_EQUALS_OFFSET UNITYSDK_OFFSET(0x6812A10)
#define PROTO_CHANGEINSTANCEREQ_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x68128B0)
#define PROTO_CHANGEINSTANCEREQ_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6812D40)
#define PROTO_CHANGEINSTANCEREQ_GET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x68125C0)
#define PROTO_CHANGEINSTANCEREQ_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6812C10)
#define PROTO_CHANGEINSTANCEREQ_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6812B30)
#define PROTO_CHANGEINSTANCEREQ_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6812480)
#define PROTO_CHANGEINSTANCEREQ_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x68126B0)
#define PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x68127B0)
#define PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6812A60)
#define PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6812A20)
#define PROTO_CHANGEINSTANCEREQ_SET_PRIORITY_OFFSET UNITYSDK_OFFSET(0x6812B20)
#define PROTO_CHANGEINSTANCEREQ_TOSTRING_OFFSET UNITYSDK_OFFSET(0x68125D0)
#define PROTO_CHANGEINSTANCEREQ_WRITETO_OFFSET UNITYSDK_OFFSET(0x68129D0)
#define PROTO_CHANGEINSTANCEREQ__CCTOR_OFFSET UNITYSDK_OFFSET(0x6812B40)
#define PROTO_CHANGEINSTANCEREQ__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6812700)
#define PROTO_CHANGEINSTANCEREQ__CTOR_OFFSET UNITYSDK_OFFSET(0x6812580)

namespace Proto
{
	inline static constexpr unsigned int ChangeInstanceReq_TypeDefinitionIndex = 26692;

	class ChangeInstanceReq : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeInstanceReq_TypeDefinitionIndex)->GetStaticField(0x172D0, 2);
		}
		::Proto::SceneMatchPriority priority_; // 0x20

		::System::Void _ctor(::Proto::ChangeInstanceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ__CTOR_1_OFFSET))(this);
		}

		::Proto::ChangeInstanceReq* Clone()
		{
			return ((::Proto::ChangeInstanceReq*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_CLONE_OFFSET))(this);
		}

		::Proto::SceneMatchPriority get_Priority()
		{
			return ((::Proto::SceneMatchPriority(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_GET_PRIORITY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_TOSTRING_OFFSET))(this);
		}

		static ::Proto::ChangeInstanceReq* CreateInstance()
		{
			return ((::Proto::ChangeInstanceReq*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::ChangeInstanceReq*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ChangeInstanceReq* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeInstanceReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::ChangeInstanceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Priority(::Proto::SceneMatchPriority E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneMatchPriority))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_SET_PRIORITY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeInstanceReq*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeInstanceReq*&))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Proto::ChangeInstanceReq* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeInstanceReq*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGEINSTANCEREQ_CALCULATESIZE_OFFSET))(this);
		}
	};
}
