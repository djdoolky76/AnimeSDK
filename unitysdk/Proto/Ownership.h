#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/Ownership_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_OWNERSHIP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7169040)
#define PROTO_OWNERSHIP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x716A170)
#define PROTO_OWNERSHIP_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7169D00)
#define PROTO_OWNERSHIP_CLEAR_OFFSET UNITYSDK_OFFSET(0x7169780)
#define PROTO_OWNERSHIP_CLONE_OFFSET UNITYSDK_OFFSET(0x7169EA0)
#define PROTO_OWNERSHIP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x716A100)
#define PROTO_OWNERSHIP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71698A0)
#define PROTO_OWNERSHIP_EQUALS_OFFSET UNITYSDK_OFFSET(0x7169770)
#define PROTO_OWNERSHIP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7169620)
#define PROTO_OWNERSHIP_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x71699F0)
#define PROTO_OWNERSHIP_GET_FLOWINONLY_OFFSET UNITYSDK_OFFSET(0x7169420)
#define PROTO_OWNERSHIP_GET_FLOWOUTONLY_OFFSET UNITYSDK_OFFSET(0x7169330)
#define PROTO_OWNERSHIP_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7169170)
#define PROTO_OWNERSHIP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7169A00)
#define PROTO_OWNERSHIP_GET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7169250)
#define PROTO_OWNERSHIP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7169FD0)
#define PROTO_OWNERSHIP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7169510)
#define PROTO_OWNERSHIP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71697B0)
#define PROTO_OWNERSHIP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7169F90)
#define PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7169D40)
#define PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7169A30)
#define PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71695F0)
#define PROTO_OWNERSHIP_SET_FLOWINONLY_OFFSET UNITYSDK_OFFSET(0x71694E0)
#define PROTO_OWNERSHIP_SET_FLOWOUTONLY_OFFSET UNITYSDK_OFFSET(0x71693F0)
#define PROTO_OWNERSHIP_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7169220)
#define PROTO_OWNERSHIP_SET_PLAYERUID_OFFSET UNITYSDK_OFFSET(0x7169300)
#define PROTO_OWNERSHIP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7169D10)
#define PROTO_OWNERSHIP_WRITETO_OFFSET UNITYSDK_OFFSET(0x7169740)
#define PROTO_OWNERSHIP__CCTOR_OFFSET UNITYSDK_OFFSET(0x7169950)
#define PROTO_OWNERSHIP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7169150)
#define PROTO_OWNERSHIP__CTOR_OFFSET UNITYSDK_OFFSET(0x7169050)

namespace Proto
{
	inline static constexpr unsigned int Ownership_TypeDefinitionIndex = 36153;

	class Ownership : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Ownership_TypeDefinitionIndex)->GetStaticField(0x1CD28, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::Ownership_DetailOneofCase detailCase_; // 0x28

		::System::Void _ctor(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_PlayerUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_SET_PLAYERUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_FlowInOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_SET_FLOWINONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::Ownership*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*&))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::Ownership_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::Ownership_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_DETAILCASE_OFFSET))(this);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_NPCCFGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_CLEARDETAIL_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_FlowOutOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_FLOWOUTONLY_OFFSET))(this);
		}

		::System::Boolean get_FlowInOnly()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_FLOWINONLY_OFFSET))(this);
		}

		::System::Void set_FlowOutOnly(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_SET_FLOWOUTONLY_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_PlayerUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_GET_PLAYERUID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::Ownership* Clone()
		{
			return ((::Proto::Ownership*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::Ownership*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Ownership*&))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::Ownership* CreateInstance()
		{
			return ((::Proto::Ownership*(*)())((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Ownership* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Ownership*))((::PBYTE)hIl2Cpp + PROTO_OWNERSHIP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
