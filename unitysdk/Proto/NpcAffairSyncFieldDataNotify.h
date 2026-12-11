#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF5930)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7DF5570)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7DF53A0)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7DF5700)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF5F80)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7DF5B80)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7DF56F0)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7DF5B30)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_AFFAIRSYNCFIELDMAP_OFFSET UNITYSDK_OFFSET(0x7DF5440)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF5450)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7DF5A10)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7DF6220)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7DF6260)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF60E0)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7DF5790)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7DF5D30)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7DF62A0)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7DF5D80)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7DF5B40)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_SET_AFFAIRCFGID_OFFSET UNITYSDK_OFFSET(0x7DF5D20)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x7DF6210)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7DF5CF0)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7DF5900)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7DF5A20)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7DF5940)
#define PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7DF5800)

namespace Proto
{
	inline static constexpr unsigned int NpcAffairSyncFieldDataNotify_TypeDefinitionIndex = 39376;

	class NpcAffairSyncFieldDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSyncFieldDataNotify_TypeDefinitionIndex)->GetStaticField(0x136B0, 2);
		}
		static ::System::Object** StaticGet__map_affairSyncFieldMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(NpcAffairSyncFieldDataNotify_TypeDefinitionIndex)->GetStaticField(0x136B8, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* affairSyncFieldMap_; // 0x20
		::System::UInt32 affairCfgId_; // 0x28
		::System::UInt32 npcCfgId_; // 0x2C

		::System::Void _ctor(::Proto::NpcAffairSyncFieldDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>* get_AffairSyncFieldMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_AFFAIRSYNCFIELDMAP_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcAffairSyncFieldDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::NpcAffairSyncFieldDataNotify* Clone()
		{
			return ((::Proto::NpcAffairSyncFieldDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_AffairCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_AFFAIRCFGID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcAffairSyncFieldDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_AffairCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_SET_AFFAIRCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcAffairSyncFieldDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcAffairSyncFieldDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::NpcAffairSyncFieldDataNotify* CreateInstance()
		{
			return ((::Proto::NpcAffairSyncFieldDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::NpcAffairSyncFieldDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::NpcAffairSyncFieldDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAffairSyncFieldDataNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCAFFAIRSYNCFIELDDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
