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
namespace Proto { class WorldIncidentBriefData; }
namespace System { class String; }

#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7D34AD0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7D34D90)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7D34700)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7D33040)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D32400)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7D34350)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7D34CA0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_BRIEFDATALIST_OFFSET UNITYSDK_OFFSET(0x7D34C90)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D349B0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7D34970)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7D34E00)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D325F0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7D34C20)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7D34850)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7D34F30)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7D34D10)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7D34A90)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7D34CB0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7D34CE0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7D34FF0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7D34AE0)
#define PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7D348A0)

namespace Proto
{
	inline static constexpr unsigned int WorldIncidentBriefNotify_Types_AllData_TypeDefinitionIndex = 38901;

	class WorldIncidentBriefNotify_Types_AllData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1F448, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentBriefData*>** StaticGet__repeated_briefDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldIncidentBriefData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldIncidentBriefNotify_Types_AllData_TypeDefinitionIndex)->GetStaticField(0x1F450, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentBriefData*>* briefDataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::WorldIncidentBriefNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::WorldIncidentBriefNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Proto::WorldIncidentBriefNotify_Types_AllData* CreateInstance()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_AllData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::WorldIncidentBriefNotify_Types_AllData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldIncidentBriefNotify_Types_AllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldIncidentBriefNotify_Types_AllData* Clone()
		{
			return ((::Proto::WorldIncidentBriefNotify_Types_AllData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldIncidentBriefNotify_Types_AllData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_AllData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentBriefData*>* get_BriefDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldIncidentBriefData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_GET_BRIEFDATALIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldIncidentBriefNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::WorldIncidentBriefNotify_Types_AllData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldIncidentBriefNotify_Types_AllData*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDINCIDENTBRIEFNOTIFY_TYPES_ALLDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
