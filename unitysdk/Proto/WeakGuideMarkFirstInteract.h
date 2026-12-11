#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WeakGuideMarkFirstInteract_TargetOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A20D10)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A20800)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLEARTARGET_OFFSET UNITYSDK_OFFSET(0x6A200A0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A1FDE0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLONE_OFFSET UNITYSDK_OFFSET(0x6A20C70)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A20430)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A20370)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A20C60)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A1FCC0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6A200B0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_ISDONE_OFFSET UNITYSDK_OFFSET(0x6A1FFE0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A1FFF0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A209A0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6A20C50)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_TARGETCASE_OFFSET UNITYSDK_OFFSET(0x6A209E0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A20B20)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A20A90)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A20250)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A204E0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A1FE70)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A20550)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A1FC80)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_ENTITYCONFIGID_OFFSET UNITYSDK_OFFSET(0x6A1FF80)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_ISDONE_OFFSET UNITYSDK_OFFSET(0x6A20160)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x6A1FFB0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6A20240)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A207D0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A20CE0)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A20170)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A20530)
#define PROTO_WEAKGUIDEMARKFIRSTINTERACT__CTOR_OFFSET UNITYSDK_OFFSET(0x6A209F0)

namespace Proto
{
	inline static constexpr unsigned int WeakGuideMarkFirstInteract_TypeDefinitionIndex = 32868;

	class WeakGuideMarkFirstInteract : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WeakGuideMarkFirstInteract_TypeDefinitionIndex)->GetStaticField(0x19078, 2);
		}
		::System::Object* target_; // 0x20
		::System::Boolean isDone_; // 0x28
		::System::Byte _padding0[0x3];
		::System::UInt32 sceneId_; // 0x2C
		::Proto::WeakGuideMarkFirstInteract_TargetOneofCase targetCase_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WeakGuideMarkFirstInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean get_IsDone()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_ISDONE_OFFSET))(this);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_NPCID_OFFSET))(this);
		}

		::System::Void ClearTarget()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLEARTARGET_OFFSET))(this);
		}

		::System::UInt32 get_EntityConfigId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_ENTITYCONFIGID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_IsDone(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_ISDONE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_EntityConfigId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_ENTITYCONFIGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::WeakGuideMarkFirstInteract*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::WeakGuideMarkFirstInteract* CreateInstance()
		{
			return ((::Proto::WeakGuideMarkFirstInteract*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WeakGuideMarkFirstInteract*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WeakGuideMarkFirstInteract*&))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::WeakGuideMarkFirstInteract_TargetOneofCase get_TargetCase()
		{
			return ((::Proto::WeakGuideMarkFirstInteract_TargetOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_TARGETCASE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WeakGuideMarkFirstInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_GET_SCENEID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WeakGuideMarkFirstInteract* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::WeakGuideMarkFirstInteract* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WeakGuideMarkFirstInteract*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WeakGuideMarkFirstInteract* Clone()
		{
			return ((::Proto::WeakGuideMarkFirstInteract*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WEAKGUIDEMARKFIRSTINTERACT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
