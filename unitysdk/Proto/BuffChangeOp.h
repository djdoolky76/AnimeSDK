#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BuffChangeOp_ActionOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuffInfo; }
namespace Proto { class BuffRemovedInfo; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_BUFFCHANGEOP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8001AF0)
#define PROTO_BUFFCHANGEOP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8001830)
#define PROTO_BUFFCHANGEOP_CLEARACTION_OFFSET UNITYSDK_OFFSET(0x80013C0)
#define PROTO_BUFFCHANGEOP_CLEAR_OFFSET UNITYSDK_OFFSET(0x80013D0)
#define PROTO_BUFFCHANGEOP_CLONE_OFFSET UNITYSDK_OFFSET(0x80014D0)
#define PROTO_BUFFCHANGEOP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8001A40)
#define PROTO_BUFFCHANGEOP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8000EB0)
#define PROTO_BUFFCHANGEOP_EQUALS_OFFSET UNITYSDK_OFFSET(0x8001D60)
#define PROTO_BUFFCHANGEOP_GET_ACTIONCASE_OFFSET UNITYSDK_OFFSET(0x80018D0)
#define PROTO_BUFFCHANGEOP_GET_CHANGED_OFFSET UNITYSDK_OFFSET(0x8000E10)
#define PROTO_BUFFCHANGEOP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x80012A0)
#define PROTO_BUFFCHANGEOP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x80019D0)
#define PROTO_BUFFCHANGEOP_GET_REMOVED_OFFSET UNITYSDK_OFFSET(0x8000DE0)
#define PROTO_BUFFCHANGEOP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8001700)
#define PROTO_BUFFCHANGEOP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8001010)
#define PROTO_BUFFCHANGEOP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8000E40)
#define PROTO_BUFFCHANGEOP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x80016B0)
#define PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8001B00)
#define PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8000C70)
#define PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8001260)
#define PROTO_BUFFCHANGEOP_SET_CHANGED_OFFSET UNITYSDK_OFFSET(0x8001240)
#define PROTO_BUFFCHANGEOP_SET_REMOVED_OFFSET UNITYSDK_OFFSET(0x8001230)
#define PROTO_BUFFCHANGEOP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8001A10)
#define PROTO_BUFFCHANGEOP_WRITETO_OFFSET UNITYSDK_OFFSET(0x8001D30)
#define PROTO_BUFFCHANGEOP__CCTOR_OFFSET UNITYSDK_OFFSET(0x80018E0)
#define PROTO_BUFFCHANGEOP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8001560)
#define PROTO_BUFFCHANGEOP__CTOR_OFFSET UNITYSDK_OFFSET(0x80019B0)

namespace Proto
{
	inline static constexpr unsigned int BuffChangeOp_TypeDefinitionIndex = 40340;

	class BuffChangeOp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffChangeOp_TypeDefinitionIndex)->GetStaticField(0x1B490, 2);
		}
		::System::Object* action_; // 0x20
		::Proto::BuffChangeOp_ActionOneofCase actionCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BuffChangeOp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeOp*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BuffChangeOp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeOp*&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::BuffChangeOp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeOp*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void ClearAction()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_CLEARACTION_OFFSET))(this);
		}

		::System::Void set_Changed(::Proto::BuffInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_SET_CHANGED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::BuffInfo* get_Changed()
		{
			return ((::Proto::BuffInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_GET_CHANGED_OFFSET))(this);
		}

		::Proto::BuffChangeOp* Clone()
		{
			return ((::Proto::BuffChangeOp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffChangeOp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffChangeOp*&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_Removed(::Proto::BuffRemovedInfo* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffRemovedInfo*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_SET_REMOVED_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::BuffChangeOp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeOp*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BuffChangeOp_ActionOneofCase get_ActionCase()
		{
			return ((::Proto::BuffChangeOp_ActionOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_GET_ACTIONCASE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_TOSTRING_OFFSET))(this);
		}

		static ::Proto::BuffChangeOp* CreateInstance()
		{
			return ((::Proto::BuffChangeOp*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::BuffChangeOp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffChangeOp*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BuffRemovedInfo* get_Removed()
		{
			return ((::Proto::BuffRemovedInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGEOP_GET_REMOVED_OFFSET))(this);
		}
	};
}
