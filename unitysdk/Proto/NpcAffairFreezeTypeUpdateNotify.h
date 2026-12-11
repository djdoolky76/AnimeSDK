#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/AffairFreezeType.h"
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

#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6B7F650)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6B7FA40)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6B7F710)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6B7FBC0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B80170)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6B7FF50)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6B800F0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6B80110)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7F3A0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_FREEZETYPELIST_OFFSET UNITYSDK_OFFSET(0x6B80120)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6B7F9A0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6B80130)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6B7F9B0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7F4F0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6B7FC50)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6B7F830)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6B7FE50)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6B802D0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6B7F360)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x6B7FE40)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6B80100)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6B7F4C0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6B7F620)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6B7FCC0)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6B7F880)
#define PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6B7F660)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairFreezeTypeUpdateNotify_TypeDefinitionIndex = 33399;

	class NpcAffairFreezeTypeUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairFreezeTypeUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13668, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AffairFreezeType>** StaticGet__repeated_freezeTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::AffairFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairFreezeTypeUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13670, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>* freezeTypeList_; // 0x20
		::System::UInt32 affairCfgId_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcAffairFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairFreezeTypeUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairFreezeTypeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::NpcAffairFreezeTypeUpdateNotify* Clone()
		{
			return ((::Proto::NpcAffairFreezeTypeUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::NpcAffairFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::NpcAffairFreezeTypeUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairFreezeTypeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>* get_FreezeTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::AffairFreezeType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_FREEZETYPELIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Proto::NpcAffairFreezeTypeUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcAffairFreezeTypeUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
