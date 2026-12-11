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
namespace Proto { class BlackboardDelta; }
namespace System { class String; }

#define PROTO_BLACKBOARDDELTASNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D246C0)
#define PROTO_BLACKBOARDDELTASNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D245A0)
#define PROTO_BLACKBOARDDELTASNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D24240)
#define PROTO_BLACKBOARDDELTASNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7D23D80)
#define PROTO_BLACKBOARDDELTASNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D23AD0)
#define PROTO_BLACKBOARDDELTASNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D23FC0)
#define PROTO_BLACKBOARDDELTASNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D24540)
#define PROTO_BLACKBOARDDELTASNOTIFY_GET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7D24550)
#define PROTO_BLACKBOARDDELTASNOTIFY_GET_DELTAS_OFFSET UNITYSDK_OFFSET(0x7D243A0)
#define PROTO_BLACKBOARDDELTASNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D239B0)
#define PROTO_BLACKBOARDDELTASNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D24560)
#define PROTO_BLACKBOARDDELTASNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D24490)
#define PROTO_BLACKBOARDDELTASNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D23730)
#define PROTO_BLACKBOARDDELTASNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D23E10)
#define PROTO_BLACKBOARDDELTASNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D23C60)
#define PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D243C0)
#define PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D23860)
#define PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D246D0)
#define PROTO_BLACKBOARDDELTASNOTIFY_SET_AUTHORITYUID_OFFSET UNITYSDK_OFFSET(0x7D243B0)
#define PROTO_BLACKBOARDDELTASNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D24510)
#define PROTO_BLACKBOARDDELTASNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D24690)
#define PROTO_BLACKBOARDDELTASNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D24710)
#define PROTO_BLACKBOARDDELTASNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D23CB0)
#define PROTO_BLACKBOARDDELTASNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7D23E80)

namespace Proto
{
	inline static constexpr unsigned int BlackboardDeltasNotify_TypeDefinitionIndex = 38867;

	class BlackboardDeltasNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlackboardDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x17CA0, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlackboardDelta*>** StaticGet__repeated_deltas_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlackboardDelta*>**)Il2CppClass::FromTypeDefinitionIndex(BlackboardDeltasNotify_TypeDefinitionIndex)->GetStaticField(0x17CA8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardDelta*>* deltas_; // 0x20
		::System::UInt32 authorityUid_; // 0x28

		::System::Void _ctor(::Proto::BlackboardDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::BlackboardDeltasNotify* CreateInstance()
		{
			return ((::Proto::BlackboardDeltasNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BlackboardDeltasNotify* Clone()
		{
			return ((::Proto::BlackboardDeltasNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BlackboardDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardDelta*>* get_Deltas()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlackboardDelta*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_GET_DELTAS_OFFSET))(this);
		}

		::System::Void set_AuthorityUid(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_SET_AUTHORITYUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BlackboardDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BlackboardDeltasNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlackboardDeltasNotify*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_AuthorityUid()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_GET_AUTHORITYUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlackboardDeltasNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlackboardDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlackboardDeltasNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlackboardDeltasNotify*&))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLACKBOARDDELTASNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
