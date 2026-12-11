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

#define PROTO_SYNCNEWBLUEPRINTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x667A820)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x667A790)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x667AD10)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x667AE80)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667A550)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x667A900)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x667A830)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_BPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x667A950)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_COPIEDBPGUIDLIST_OFFSET UNITYSDK_OFFSET(0x667A840)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667AAF0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x667AAB0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x667B070)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x667AD50)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x667A850)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x667A6A0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x667AC10)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x667AEF0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x667B0C0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x667A990)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x667A960)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x667AF80)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x667A6F0)
#define PROTO_SYNCNEWBLUEPRINTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x667A9C0)

namespace Proto
{
	inline static constexpr unsigned int SyncNewBlueprintNotify_TypeDefinitionIndex = 30925;

	class SyncNewBlueprintNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_copiedBpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SyncNewBlueprintNotify_TypeDefinitionIndex)->GetStaticField(0x16300, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_bpGuidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(SyncNewBlueprintNotify_TypeDefinitionIndex)->GetStaticField(0x16308, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncNewBlueprintNotify_TypeDefinitionIndex)->GetStaticField(0x16310, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* copiedBpGuidList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* bpGuidList_; // 0x28

		::System::Void _ctor(::Proto::SyncNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::Proto::SyncNewBlueprintNotify* CreateInstance()
		{
			return ((::Proto::SyncNewBlueprintNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::SyncNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_CopiedBpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_COPIEDBPGUIDLIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncNewBlueprintNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_BpGuidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_BPGUIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncNewBlueprintNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncNewBlueprintNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncNewBlueprintNotify* Clone()
		{
			return ((::Proto::SyncNewBlueprintNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::SyncNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncNewBlueprintNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNewBlueprintNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNEWBLUEPRINTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
