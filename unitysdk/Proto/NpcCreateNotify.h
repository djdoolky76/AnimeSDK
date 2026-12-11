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
namespace Proto { class NpcSyncData; }
namespace System { class String; }

#define PROTO_NPCCREATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBA930)
#define PROTO_NPCCREATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7FBB3D0)
#define PROTO_NPCCREATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7FBADB0)
#define PROTO_NPCCREATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7FBB530)
#define PROTO_NPCCREATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBB5C0)
#define PROTO_NPCCREATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7FBAA60)
#define PROTO_NPCCREATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7FBB890)
#define PROTO_NPCCREATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBB0E0)
#define PROTO_NPCCREATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7FBB440)
#define PROTO_NPCCREATENOTIFY_GET_SYNCDATALIST_OFFSET UNITYSDK_OFFSET(0x7FBB4B0)
#define PROTO_NPCCREATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7FBB720)
#define PROTO_NPCCREATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBB4C0)
#define PROTO_NPCCREATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7FBA9F0)
#define PROTO_NPCCREATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7FBAEE0)
#define PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7FBB200)
#define PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7FBA970)
#define PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7FBB850)
#define PROTO_NPCCREATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7FBA940)
#define PROTO_NPCCREATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7FBB480)
#define PROTO_NPCCREATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7FBB2C0)
#define PROTO_NPCCREATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7FBB030)
#define PROTO_NPCCREATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7FBAF30)

namespace Proto
{
	inline static constexpr unsigned int NpcCreateNotify_TypeDefinitionIndex = 40150;

	class NpcCreateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>** StaticGet__repeated_syncDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcSyncData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcCreateNotify_TypeDefinitionIndex)->GetStaticField(0x197C0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcCreateNotify_TypeDefinitionIndex)->GetStaticField(0x197C8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* syncDataList_; // 0x20

		::System::Void _ctor(::Proto::NpcCreateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCreateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::NpcCreateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCreateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcCreateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCreateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcCreateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcCreateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>* get_SyncDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcSyncData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_GET_SYNCDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::NpcCreateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcCreateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcCreateNotify* Clone()
		{
			return ((::Proto::NpcCreateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_CLONE_OFFSET))(this);
		}

		static ::Proto::NpcCreateNotify* CreateInstance()
		{
			return ((::Proto::NpcCreateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcCreateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcCreateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCCREATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
