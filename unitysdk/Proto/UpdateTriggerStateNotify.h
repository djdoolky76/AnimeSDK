#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class FlowTriggerNodeState; }
namespace System { class String; }

#define PROTO_UPDATETRIGGERSTATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4B5F0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C4BC70)
#define PROTO_UPDATETRIGGERSTATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C4B9D0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6C4B000)
#define PROTO_UPDATETRIGGERSTATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4B310)
#define PROTO_UPDATETRIGGERSTATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C4B610)
#define PROTO_UPDATETRIGGERSTATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C4B600)
#define PROTO_UPDATETRIGGERSTATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4BE30)
#define PROTO_UPDATETRIGGERSTATENOTIFY_GET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x6C4BF90)
#define PROTO_UPDATETRIGGERSTATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C4BF50)
#define PROTO_UPDATETRIGGERSTATENOTIFY_GET_STATELIST_OFFSET UNITYSDK_OFFSET(0x6C4C150)
#define PROTO_UPDATETRIGGERSTATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C4BFA0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4B890)
#define PROTO_UPDATETRIGGERSTATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C4B090)
#define PROTO_UPDATETRIGGERSTATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C4B4A0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C4B240)
#define PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C4BB30)
#define PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C4BDF0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_SET_FLOWGUID_OFFSET UNITYSDK_OFFSET(0x6C4B9C0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C4BDC0)
#define PROTO_UPDATETRIGGERSTATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C4B5C0)
#define PROTO_UPDATETRIGGERSTATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C4C020)
#define PROTO_UPDATETRIGGERSTATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C4B100)
#define PROTO_UPDATETRIGGERSTATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6C4B4F0)

namespace Proto
{
	inline static constexpr unsigned int UpdateTriggerStateNotify_TypeDefinitionIndex = 33884;

	class UpdateTriggerStateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FlowTriggerNodeState*>** StaticGet__repeated_stateList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FlowTriggerNodeState*>**)Il2CppClass::FromTypeDefinitionIndex(UpdateTriggerStateNotify_TypeDefinitionIndex)->GetStaticField(0x14270, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateTriggerStateNotify_TypeDefinitionIndex)->GetStaticField(0x14278, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>* stateList_; // 0x20
		::System::UInt64 flowGuid_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UpdateTriggerStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY__CCTOR_OFFSET))();
		}

		::Proto::UpdateTriggerStateNotify* Clone()
		{
			return ((::Proto::UpdateTriggerStateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::UpdateTriggerStateNotify* CreateInstance()
		{
			return ((::Proto::UpdateTriggerStateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UpdateTriggerStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateTriggerStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UpdateTriggerStateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_FlowGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_SET_FLOWGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateTriggerStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_FlowGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_GET_FLOWGUID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::UpdateTriggerStateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateTriggerStateNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateTriggerStateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateTriggerStateNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>* get_StateList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FlowTriggerNodeState*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATETRIGGERSTATENOTIFY_GET_STATELIST_OFFSET))(this);
		}
	};
}
