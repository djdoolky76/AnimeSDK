#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BehaviourChangeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BehaviourRecord; }
namespace Proto { class SceneIndex; }
namespace System { class String; }

#define PROTO_BEHAVIOURCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6626920)
#define PROTO_BEHAVIOURCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6626350)
#define PROTO_BEHAVIOURCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6626480)
#define PROTO_BEHAVIOURCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6626DD0)
#define PROTO_BEHAVIOURCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6626AD0)
#define PROTO_BEHAVIOURCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6626030)
#define PROTO_BEHAVIOURCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6626D90)
#define PROTO_BEHAVIOURCHANGENOTIFY_GET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6626930)
#define PROTO_BEHAVIOURCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x66267C0)
#define PROTO_BEHAVIOURCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x66268E0)
#define PROTO_BEHAVIOURCHANGENOTIFY_GET_RECORD_OFFSET UNITYSDK_OFFSET(0x6626470)
#define PROTO_BEHAVIOURCHANGENOTIFY_GET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6625D30)
#define PROTO_BEHAVIOURCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6626650)
#define PROTO_BEHAVIOURCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6625D40)
#define PROTO_BEHAVIOURCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6625ED0)
#define PROTO_BEHAVIOURCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6626B80)
#define PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6626940)
#define PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6626BD0)
#define PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6626780)
#define PROTO_BEHAVIOURCHANGENOTIFY_SET_CHANGETYPE_OFFSET UNITYSDK_OFFSET(0x6626E40)
#define PROTO_BEHAVIOURCHANGENOTIFY_SET_RECORD_OFFSET UNITYSDK_OFFSET(0x6626AC0)
#define PROTO_BEHAVIOURCHANGENOTIFY_SET_SCENEINDEX_OFFSET UNITYSDK_OFFSET(0x6626D80)
#define PROTO_BEHAVIOURCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6626320)
#define PROTO_BEHAVIOURCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6626DA0)
#define PROTO_BEHAVIOURCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6626250)
#define PROTO_BEHAVIOURCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6626230)
#define PROTO_BEHAVIOURCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6626120)

namespace Proto
{
	inline static constexpr unsigned int BehaviourChangeNotify_TypeDefinitionIndex = 30743;

	class BehaviourChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BehaviourChangeNotify_TypeDefinitionIndex)->GetStaticField(0x15CA0, 2);
		}
		::Proto::SceneIndex* sceneIndex_; // 0x20
		::Proto::BehaviourRecord* record_; // 0x28
		::Proto::BehaviourChangeType changeType_; // 0x30

		::System::Void _ctor(::Proto::BehaviourChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY__CTOR_1_OFFSET))(this);
		}

		::Proto::SceneIndex* get_SceneIndex()
		{
			return ((::Proto::SceneIndex*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_GET_SCENEINDEX_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::BehaviourChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::BehaviourChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::BehaviourRecord* get_Record()
		{
			return ((::Proto::BehaviourRecord*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_GET_RECORD_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourChangeType get_ChangeType()
		{
			return ((::Proto::BehaviourChangeType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_GET_CHANGETYPE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Record(::Proto::BehaviourRecord* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourRecord*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_SET_RECORD_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::BehaviourChangeNotify* CreateInstance()
		{
			return ((::Proto::BehaviourChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::BehaviourChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BehaviourChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_SceneIndex(::Proto::SceneIndex* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SceneIndex*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_SET_SCENEINDEX_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::BehaviourChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BehaviourChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BehaviourChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::BehaviourChangeNotify* Clone()
		{
			return ((::Proto::BehaviourChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_ChangeType(::Proto::BehaviourChangeType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BehaviourChangeType))((::PBYTE)hIl2Cpp + PROTO_BEHAVIOURCHANGENOTIFY_SET_CHANGETYPE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
