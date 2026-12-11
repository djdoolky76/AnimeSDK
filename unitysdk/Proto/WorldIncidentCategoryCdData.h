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
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTCATEGORYCDDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7250410)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72511D0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7250CB0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7250E10)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72506A0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7250EF0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7250C90)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x72503D0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_CDENDTIME_OFFSET UNITYSDK_OFFSET(0x72511C0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72501B0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_NPCCDENDTIMELIST_OFFSET UNITYSDK_OFFSET(0x72503C0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7250180)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72513A0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7250450)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7250E80)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7250800)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72505B0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7250A80)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7250420)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_SET_CATEGORY_OFFSET UNITYSDK_OFFSET(0x7250920)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_SET_CDENDTIME_OFFSET UNITYSDK_OFFSET(0x7250CA0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7250580)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x72503E0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x72502D0)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7250850)
#define PROTO_WORLDINCIDENTCATEGORYCDDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7250930)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentCategoryCdData_TypeDefinitionIndex = 36701;

	class WorldIncidentCategoryCdData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCategoryCdData_TypeDefinitionIndex)->GetStaticField(0x1AB00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Object*>** StaticGet__repeated_npcCdEndTimeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentCategoryCdData_TypeDefinitionIndex)->GetStaticField(0x1AB08, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* npcCdEndTimeList_; // 0x20
		::System::UInt32 category_; // 0x28
		::System::Byte _padding0[0x4];
		::System::Int64 cdEndTime_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldIncidentCategoryCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA__CTOR_1_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>* get_NpcCdEndTimeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Object*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_NPCCDENDTIMELIST_OFFSET))(this);
		}

		::System::UInt32 get_Category()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_CATEGORY_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldIncidentCategoryCdData* CreateInstance()
		{
			return ((::Proto::WorldIncidentCategoryCdData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_Category(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_SET_CATEGORY_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentCategoryCdData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentCategoryCdData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::WorldIncidentCategoryCdData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_CdEndTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_SET_CDENDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldIncidentCategoryCdData* Clone()
		{
			return ((::Proto::WorldIncidentCategoryCdData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentCategoryCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int64 get_CdEndTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_GET_CDENDTIME_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::WorldIncidentCategoryCdData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldIncidentCategoryCdData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentCategoryCdData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTCATEGORYCDDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
