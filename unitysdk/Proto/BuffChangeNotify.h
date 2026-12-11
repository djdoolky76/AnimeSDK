#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/BuffChangeReason.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class BuffChangeOp; }
namespace Proto { class BuffInfo; }
namespace Proto { class BuffRemovedInfo; }
namespace System { class String; }

#define PROTO_BUFFCHANGENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7495820)
#define PROTO_BUFFCHANGENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7495870)
#define PROTO_BUFFCHANGENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7495150)
#define PROTO_BUFFCHANGENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7496240)
#define PROTO_BUFFCHANGENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x74961C0)
#define PROTO_BUFFCHANGENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7494B00)
#define PROTO_BUFFCHANGENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7495AA0)
#define PROTO_BUFFCHANGENOTIFY_GET_CHANGED_OFFSET UNITYSDK_OFFSET(0x7495830)
#define PROTO_BUFFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7495D10)
#define PROTO_BUFFCHANGENOTIFY_GET_OPS_OFFSET UNITYSDK_OFFSET(0x74957E0)
#define PROTO_BUFFCHANGENOTIFY_GET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7495E30)
#define PROTO_BUFFCHANGENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7495840)
#define PROTO_BUFFCHANGENOTIFY_GET_REASON_OFFSET UNITYSDK_OFFSET(0x7495400)
#define PROTO_BUFFCHANGENOTIFY_GET_REMOVED_OFFSET UNITYSDK_OFFSET(0x7495AB0)
#define PROTO_BUFFCHANGENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74960A0)
#define PROTO_BUFFCHANGENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7495410)
#define PROTO_BUFFCHANGENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7495E40)
#define PROTO_BUFFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7495EC0)
#define PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7495F10)
#define PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7495AC0)
#define PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7495CE0)
#define PROTO_BUFFCHANGENOTIFY_SET_OWNERGUID_OFFSET UNITYSDK_OFFSET(0x7495EB0)
#define PROTO_BUFFCHANGENOTIFY_SET_REASON_OFFSET UNITYSDK_OFFSET(0x74957D0)
#define PROTO_BUFFCHANGENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7496190)
#define PROTO_BUFFCHANGENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x74957F0)
#define PROTO_BUFFCHANGENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7495540)
#define PROTO_BUFFCHANGENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74962B0)
#define PROTO_BUFFCHANGENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7495720)

namespace Proto
{
	inline static constexpr unsigned int BuffChangeNotify_TypeDefinitionIndex = 37623;

	class BuffChangeNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffChangeOp*>** StaticGet__repeated_ops_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffChangeOp*>**)Il2CppClass::FromTypeDefinitionIndex(BuffChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B470, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffRemovedInfo*>** StaticGet__repeated_removed_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffRemovedInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BuffChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B478, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::BuffInfo*>** StaticGet__repeated_changed_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BuffInfo*>**)Il2CppClass::FromTypeDefinitionIndex(BuffChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B480, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BuffChangeNotify_TypeDefinitionIndex)->GetStaticField(0x1B488, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffRemovedInfo*>* removed_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffChangeOp*>* ops_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffInfo*>* changed_; // 0x30
		::Proto::BuffChangeReason reason_; // 0x38
		::System::Byte _padding0[0x4];
		::System::UInt64 ownerGuid_; // 0x40

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::BuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::BuffChangeReason get_Reason()
		{
			return ((::Proto::BuffChangeReason(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_REASON_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Reason(::Proto::BuffChangeReason E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeReason))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_SET_REASON_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffChangeOp*>* get_Ops()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffChangeOp*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_OPS_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffInfo*>* get_Changed()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_CHANGED_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::BuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffRemovedInfo*>* get_Removed()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BuffRemovedInfo*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_REMOVED_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt64 get_OwnerGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_OWNERGUID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BuffChangeNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_OwnerGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_SET_OWNERGUID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::BuffChangeNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BuffChangeNotify*&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Proto::BuffChangeNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BuffChangeNotify*))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Proto::BuffChangeNotify* CreateInstance()
		{
			return ((::Proto::BuffChangeNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::BuffChangeNotify* Clone()
		{
			return ((::Proto::BuffChangeNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BUFFCHANGENOTIFY_CLONE_OFFSET))(this);
		}
	};
}
