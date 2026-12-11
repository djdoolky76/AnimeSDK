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
namespace System { class String; }

#define PROTO_UNLOCKEFFECTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F277B0)
#define PROTO_UNLOCKEFFECTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F275D0)
#define PROTO_UNLOCKEFFECTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F27CD0)
#define PROTO_UNLOCKEFFECTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F27A50)
#define PROTO_UNLOCKEFFECTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F27270)
#define PROTO_UNLOCKEFFECTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F27920)
#define PROTO_UNLOCKEFFECTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F27B50)
#define PROTO_UNLOCKEFFECTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F27470)
#define PROTO_UNLOCKEFFECTNOTIFY_GET_NEWUNLOCKEFFECTID_OFFSET UNITYSDK_OFFSET(0x7F27B70)
#define PROTO_UNLOCKEFFECTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F27230)
#define PROTO_UNLOCKEFFECTNOTIFY_GET_UNLOCKEDEFFECTIDLIST_OFFSET UNITYSDK_OFFSET(0x7F27B60)
#define PROTO_UNLOCKEFFECTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F27DA0)
#define PROTO_UNLOCKEFFECTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F27590)
#define PROTO_UNLOCKEFFECTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F277C0)
#define PROTO_UNLOCKEFFECTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F27370)
#define PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F276B0)
#define PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F27B80)
#define PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F27430)
#define PROTO_UNLOCKEFFECTNOTIFY_SET_NEWUNLOCKEFFECTID_OFFSET UNITYSDK_OFFSET(0x7F27A10)
#define PROTO_UNLOCKEFFECTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F27A20)
#define PROTO_UNLOCKEFFECTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F27780)
#define PROTO_UNLOCKEFFECTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F27ED0)
#define PROTO_UNLOCKEFFECTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F27AC0)
#define PROTO_UNLOCKEFFECTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F273C0)

namespace Proto
{
	inline static constexpr unsigned int UnlockEffectNotify_TypeDefinitionIndex = 39774;

	class UnlockEffectNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UnlockEffectNotify_TypeDefinitionIndex)->GetStaticField(0x193D8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_unlockedEffectIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(UnlockEffectNotify_TypeDefinitionIndex)->GetStaticField(0x193E0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* unlockedEffectIdList_; // 0x20
		::System::UInt32 newUnlockEffectId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::UnlockEffectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockEffectNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY__CCTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::UnlockEffectNotify* CreateInstance()
		{
			return ((::Proto::UnlockEffectNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::UnlockEffectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockEffectNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::UnlockEffectNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockEffectNotify*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::UnlockEffectNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UnlockEffectNotify*&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NewUnlockEffectId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_SET_NEWUNLOCKEFFECTID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::Proto::UnlockEffectNotify* Clone()
		{
			return ((::Proto::UnlockEffectNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::UnlockEffectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UnlockEffectNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_UnlockedEffectIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_GET_UNLOCKEDEFFECTIDLIST_OFFSET))(this);
		}

		::System::UInt32 get_NewUnlockEffectId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_GET_NEWUNLOCKEFFECTID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::UnlockEffectNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UnlockEffectNotify*))((::PBYTE)hIl2Cpp + PROTO_UNLOCKEFFECTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
