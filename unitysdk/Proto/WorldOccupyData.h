#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/WorldOccupyData_ParamDetailOneofCase.h"
#include "unitysdk/Proto/WorldOccupyType.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TaskEventOccupyDetailParam; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_WORLDOCCUPYDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x641FAD0)
#define PROTO_WORLDOCCUPYDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64209C0)
#define PROTO_WORLDOCCUPYDATA_CLEARPARAMDETAIL_OFFSET UNITYSDK_OFFSET(0x6420D10)
#define PROTO_WORLDOCCUPYDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x641FD50)
#define PROTO_WORLDOCCUPYDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x641FBC0)
#define PROTO_WORLDOCCUPYDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6420C60)
#define PROTO_WORLDOCCUPYDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6420810)
#define PROTO_WORLDOCCUPYDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x64209B0)
#define PROTO_WORLDOCCUPYDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64208F0)
#define PROTO_WORLDOCCUPYDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x6420D50)
#define PROTO_WORLDOCCUPYDATA_GET_NPCIDLIST_OFFSET UNITYSDK_OFFSET(0x6420040)
#define PROTO_WORLDOCCUPYDATA_GET_PARAMDETAILCASE_OFFSET UNITYSDK_OFFSET(0x6420380)
#define PROTO_WORLDOCCUPYDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6420D20)
#define PROTO_WORLDOCCUPYDATA_GET_SPECIFICWORLDTIME_OFFSET UNITYSDK_OFFSET(0x64203A0)
#define PROTO_WORLDOCCUPYDATA_GET_TASKEVENTPARAM_OFFSET UNITYSDK_OFFSET(0x641FAE0)
#define PROTO_WORLDOCCUPYDATA_GET_TYPE_OFFSET UNITYSDK_OFFSET(0x6420390)
#define PROTO_WORLDOCCUPYDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64206E0)
#define PROTO_WORLDOCCUPYDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x641FE80)
#define PROTO_WORLDOCCUPYDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x641FC10)
#define PROTO_WORLDOCCUPYDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64208B0)
#define PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6420120)
#define PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64203B0)
#define PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6420C30)
#define PROTO_WORLDOCCUPYDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x641FB10)
#define PROTO_WORLDOCCUPYDATA_SET_SPECIFICWORLDTIME_OFFSET UNITYSDK_OFFSET(0x6420110)
#define PROTO_WORLDOCCUPYDATA_SET_TASKEVENTPARAM_OFFSET UNITYSDK_OFFSET(0x6420020)
#define PROTO_WORLDOCCUPYDATA_SET_TYPE_OFFSET UNITYSDK_OFFSET(0x6420370)
#define PROTO_WORLDOCCUPYDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x641FB20)
#define PROTO_WORLDOCCUPYDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x641FAA0)
#define PROTO_WORLDOCCUPYDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x6420050)
#define PROTO_WORLDOCCUPYDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x641FC60)
#define PROTO_WORLDOCCUPYDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x641FB50)

namespace Proto
{
	inline static constexpr unsigned int WorldOccupyData_TypeDefinitionIndex = 29582;

	class WorldOccupyData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_npcIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyData_TypeDefinitionIndex)->GetStaticField(0x14368, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldOccupyData_TypeDefinitionIndex)->GetStaticField(0x14370, 2);
		}
		::System::Object* paramDetail_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* npcIdList_; // 0x28
		::System::UInt64 specificWorldTime_; // 0x30
		::Proto::WorldOccupyType type_; // 0x38
		::Proto::WorldOccupyData_ParamDetailOneofCase paramDetailCase_; // 0x3C
		::System::UInt32 id_; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::WorldOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TaskEventOccupyDetailParam* get_TaskEventParam()
		{
			return ((::Proto::TaskEventOccupyDetailParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_TASKEVENTPARAM_OFFSET))(this);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::WorldOccupyData* Clone()
		{
			return ((::Proto::WorldOccupyData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::WorldOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_NpcIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_NPCIDLIST_OFFSET))(this);
		}

		::System::Void set_SpecificWorldTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_SET_SPECIFICWORLDTIME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_Type(::Proto::WorldOccupyType E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_SET_TYPE_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::WorldOccupyData_ParamDetailOneofCase get_ParamDetailCase()
		{
			return ((::Proto::WorldOccupyData_ParamDetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_PARAMDETAILCASE_OFFSET))(this);
		}

		::Proto::WorldOccupyType get_Type()
		{
			return ((::Proto::WorldOccupyType(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_TYPE_OFFSET))(this);
		}

		::System::UInt64 get_SpecificWorldTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_SPECIFICWORLDTIME_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TaskEventParam(::Proto::TaskEventOccupyDetailParam* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_SET_TASKEVENTPARAM_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::WorldOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldOccupyData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Boolean Equals(::Proto::WorldOccupyData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOccupyData*))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::WorldOccupyData* CreateInstance()
		{
			return ((::Proto::WorldOccupyData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void ClearParamDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_CLEARPARAMDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_GET_ID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::WorldOccupyData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOccupyData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOCCUPYDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
