#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourWhere_KindOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourWhereOnPos; }
namespace Proto { class BehaviourWhereOnSeat; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_BEHAVIOURWHERE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E879E0)
#define PROTO_BEHAVIOURWHERE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E88180)
#define PROTO_BEHAVIOURWHERE_CLEARKIND_OFFSET UNITYSDK_OFFSET(0x7E887D0)
#define PROTO_BEHAVIOURWHERE_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E87710)
#define PROTO_BEHAVIOURWHERE_CLONE_OFFSET UNITYSDK_OFFSET(0x7E88410)
#define PROTO_BEHAVIOURWHERE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E87A50)
#define PROTO_BEHAVIOURWHERE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E87620)
#define PROTO_BEHAVIOURWHERE_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E87B20)
#define PROTO_BEHAVIOURWHERE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E882C0)
#define PROTO_BEHAVIOURWHERE_GET_KINDCASE_OFFSET UNITYSDK_OFFSET(0x7E87A40)
#define PROTO_BEHAVIOURWHERE_GET_ONPOS_OFFSET UNITYSDK_OFFSET(0x7E87960)
#define PROTO_BEHAVIOURWHERE_GET_ONSEAT_OFFSET UNITYSDK_OFFSET(0x7E878F0)
#define PROTO_BEHAVIOURWHERE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E87E50)
#define PROTO_BEHAVIOURWHERE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E87B30)
#define PROTO_BEHAVIOURWHERE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E874C0)
#define PROTO_BEHAVIOURWHERE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E88040)
#define PROTO_BEHAVIOURWHERE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E879F0)
#define PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E885A0)
#define PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E87E90)
#define PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E88280)
#define PROTO_BEHAVIOURWHERE_SET_ONPOS_OFFSET UNITYSDK_OFFSET(0x7E879C0)
#define PROTO_BEHAVIOURWHERE_SET_ONSEAT_OFFSET UNITYSDK_OFFSET(0x7E87950)
#define PROTO_BEHAVIOURWHERE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E875F0)
#define PROTO_BEHAVIOURWHERE_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E883E0)
#define PROTO_BEHAVIOURWHERE__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E880B0)
#define PROTO_BEHAVIOURWHERE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E884A0)
#define PROTO_BEHAVIOURWHERE__CTOR_OFFSET UNITYSDK_OFFSET(0x7E87B00)

namespace Proto
{
	inline static constexpr unsigned int BehaviourWhere_TypeDefinitionIndex = 27523;

	class BehaviourWhere : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourWhere_TypeDefinitionIndex)->GetStaticField(0x1ACC8, 2);
		}
		::System::Object* kind_; // 0x20
		::Proto::BehaviourWhere_KindOneofCase kindCase_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BehaviourWhere* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourWhere* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourWhere*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourWhere*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_OnSeat(::Proto::BehaviourWhereOnSeat* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnSeat*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_SET_ONSEAT_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::BehaviourWhere_KindOneofCase get_KindCase()
		{
			return ((::Proto::BehaviourWhere_KindOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_GET_KINDCASE_OFFSET))(this);
		}

		static ::Proto::BehaviourWhere* CreateInstance()
		{
			return ((::Proto::BehaviourWhere*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::Proto::BehaviourWhere* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BehaviourWhereOnSeat* get_OnSeat()
		{
			return ((::Proto::BehaviourWhereOnSeat*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_GET_ONSEAT_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BehaviourWhere* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhere*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::BehaviourWhere*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhere*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Proto::BehaviourWhereOnPos* get_OnPos()
		{
			return ((::Proto::BehaviourWhereOnPos*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_GET_ONPOS_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_OnPos(::Proto::BehaviourWhereOnPos* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourWhereOnPos*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_SET_ONPOS_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourWhere* Clone()
		{
			return ((::Proto::BehaviourWhere*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void ClearKind()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURWHERE_CLEARKIND_OFFSET))(this);
		}
	};
}
