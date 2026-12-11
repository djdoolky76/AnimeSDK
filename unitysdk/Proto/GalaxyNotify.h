#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class GalaxyData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_GALAXYNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x62145F0)
#define PROTO_GALAXYNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x62144A0)
#define PROTO_GALAXYNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6214CF0)
#define PROTO_GALAXYNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x62152B0)
#define PROTO_GALAXYNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6215460)
#define PROTO_GALAXYNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x62147D0)
#define PROTO_GALAXYNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6215510)
#define PROTO_GALAXYNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6214BD0)
#define PROTO_GALAXYNOTIFY_GET_GALAXYLIST_OFFSET UNITYSDK_OFFSET(0x6214490)
#define PROTO_GALAXYNOTIFY_GET_LASTDESTSTARID_OFFSET UNITYSDK_OFFSET(0x62152A0)
#define PROTO_GALAXYNOTIFY_GET_NPCLASTGOSTARTIMEMAP_OFFSET UNITYSDK_OFFSET(0x62150A0)
#define PROTO_GALAXYNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6215020)
#define PROTO_GALAXYNOTIFY_GET_VISITEDGALAXYTYPELIST_OFFSET UNITYSDK_OFFSET(0x6215520)
#define PROTO_GALAXYNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6215320)
#define PROTO_GALAXYNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6214B20)
#define PROTO_GALAXYNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6214760)
#define PROTO_GALAXYNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6215050)
#define PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6214600)
#define PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6215530)
#define PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x62154E0)
#define PROTO_GALAXYNOTIFY_SET_LASTDESTSTARID_OFFSET UNITYSDK_OFFSET(0x6215450)
#define PROTO_GALAXYNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x62156E0)
#define PROTO_GALAXYNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6214AF0)
#define PROTO_GALAXYNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x62150B0)
#define PROTO_GALAXYNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6215200)
#define PROTO_GALAXYNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6214E80)

namespace Proto
{
	inline static constexpr unsigned int GalaxyNotify_TypeDefinitionIndex = 26080;

	class GalaxyNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_visitedGalaxyTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(GalaxyNotify_TypeDefinitionIndex)->GetStaticField(0x114F8, 2);
		}
		static ::System::Object** StaticGet__map_npcLastGoStarTimeMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(GalaxyNotify_TypeDefinitionIndex)->GetStaticField(0x11500, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::GalaxyData*>** StaticGet__repeated_galaxyList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::GalaxyData*>**)Il2CppClass::FromTypeDefinitionIndex(GalaxyNotify_TypeDefinitionIndex)->GetStaticField(0x11508, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GalaxyNotify_TypeDefinitionIndex)->GetStaticField(0x11510, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* npcLastGoStarTimeMap_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* visitedGalaxyTypeList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalaxyData*>* galaxyList_; // 0x30
		::System::UInt32 lastDestStarId_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::GalaxyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalaxyData*>* get_GalaxyList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::GalaxyData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_GALAXYLIST_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::GalaxyNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::Proto::GalaxyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::GalaxyNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::GalaxyNotify*&))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>* get_NpcLastGoStarTimeMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_NPCLASTGOSTARTIMEMAP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::GalaxyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::GalaxyNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LastDestStarId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_LASTDESTSTARID_OFFSET))(this);
		}

		::Proto::GalaxyNotify* Clone()
		{
			return ((::Proto::GalaxyNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LastDestStarId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_SET_LASTDESTSTARID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::GalaxyNotify* CreateInstance()
		{
			return ((::Proto::GalaxyNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::GalaxyNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::GalaxyNotify*))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_VisitedGalaxyTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_GET_VISITEDGALAXYTYPELIST_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_GALAXYNOTIFY_TOSTRING_OFFSET))(this);
		}
	};
}
