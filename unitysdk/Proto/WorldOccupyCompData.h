#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldOccupyCompData_PreOccupyOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcBeOccupiedData; }
namespace Proto { class WorldOccupyData; }
namespace Proto { class WorldPreOccupyData; }
namespace Proto { class WorldTimeBeOccupiedData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDOCCUPYCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x648F150)
#define PROTO_WORLDOCCUPYCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64907C0)
#define PROTO_WORLDOCCUPYCOMPDATA_CLEARPREOCCUPY_OFFSET UNITYSDK_OFFSET(0x64908F0)
#define PROTO_WORLDOCCUPYCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x648F170)
#define PROTO_WORLDOCCUPYCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x64904E0)
#define PROTO_WORLDOCCUPYCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648F8B0)
#define PROTO_WORLDOCCUPYCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x648F440)
#define PROTO_WORLDOCCUPYCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6490090)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x648FE70)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_NPCDATALIST_OFFSET UNITYSDK_OFFSET(0x648F160)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_OCCUPYDATALIST_OFFSET UNITYSDK_OFFSET(0x64904C0)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64901E0)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_PREOCCUPYCASE_OFFSET UNITYSDK_OFFSET(0x648F110)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x648F0E0)
#define PROTO_WORLDOCCUPYCOMPDATA_GET_WORLDTIME_OFFSET UNITYSDK_OFFSET(0x64904D0)
#define PROTO_WORLDOCCUPYCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64900B0)
#define PROTO_WORLDOCCUPYCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x648FC30)
#define PROTO_WORLDOCCUPYCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x648FBE0)
#define PROTO_WORLDOCCUPYCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x648FA60)
#define PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6490210)
#define PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x648EF00)
#define PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6490790)
#define PROTO_WORLDOCCUPYCOMPDATA_SET_PREOCCUPYDATA_OFFSET UNITYSDK_OFFSET(0x648F890)
#define PROTO_WORLDOCCUPYCOMPDATA_SET_WORLDTIME_OFFSET UNITYSDK_OFFSET(0x64900A0)
#define PROTO_WORLDOCCUPYCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x648FF30)
#define PROTO_WORLDOCCUPYCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x648F120)
#define PROTO_WORLDOCCUPYCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x648FF60)
#define PROTO_WORLDOCCUPYCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6490530)
#define PROTO_WORLDOCCUPYCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x648FAA0)

namespace Proto
{
	inline static constexpr unsigned int WorldOccupyCompData_TypeDefinitionIndex = 29713;

	class WorldOccupyCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcBeOccupiedData*>** StaticGet__repeated_npcDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcBeOccupiedData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyCompData_TypeDefinitionIndex)->GetStaticField(0x14C00, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldOccupyData*>** StaticGet__repeated_occupyDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldOccupyData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyCompData_TypeDefinitionIndex)->GetStaticField(0x14C08, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyCompData_TypeDefinitionIndex)->GetStaticField(0x14C10, 2);
		}
		::Proto::WorldTimeBeOccupiedData* worldTime_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBeOccupiedData*>* npcDataList_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOccupyData*>* occupyDataList_; // 0x30
		::System::Object* preOccupy_; // 0x38
		::Proto::WorldOccupyCompData_PreOccupyOneofCase preOccupyCase_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldOccupyCompData_PreOccupyOneofCase get_PreOccupyCase()
		{
			return ((::Proto::WorldOccupyCompData_PreOccupyOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_PREOCCUPYCASE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBeOccupiedData*>* get_NpcDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcBeOccupiedData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_NPCDATALIST_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::WorldOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::WorldOccupyCompData* CreateInstance()
		{
			return ((::Proto::WorldOccupyCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::Proto::WorldPreOccupyData* get_PreOccupyData()
		{
			return ((::Proto::WorldPreOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_PREOCCUPYDATA_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldOccupyCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::WorldOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldOccupyCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOccupyCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_WorldTime(::Proto::WorldTimeBeOccupiedData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldTimeBeOccupiedData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_SET_WORLDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_PreOccupyData(::Proto::WorldPreOccupyData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldPreOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_SET_PREOCCUPYDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOccupyData*>* get_OccupyDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOccupyData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_OCCUPYDATALIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::WorldTimeBeOccupiedData* get_WorldTime()
		{
			return ((::Proto::WorldTimeBeOccupiedData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_GET_WORLDTIME_OFFSET))(this);
		}

		::Proto::WorldOccupyCompData* Clone()
		{
			return ((::Proto::WorldOccupyCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_CLONE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldOccupyCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldOccupyCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void ClearPreOccupy()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYCOMPDATA_CLEARPREOCCUPY_OFFSET))(this);
		}
	};
}
