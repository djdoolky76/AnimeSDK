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
namespace Proto { class BlueprintNpcSeedBoxData; }
namespace System { class String; }

#define PROTO_BLUEPRINTINSTANCENPCDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67862D0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6786320)
#define PROTO_BLUEPRINTINSTANCENPCDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x6785740)
#define PROTO_BLUEPRINTINSTANCENPCDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x67858B0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6785C80)
#define PROTO_BLUEPRINTINSTANCENPCDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6785F10)
#define PROTO_BLUEPRINTINSTANCENPCDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x6786300)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6785B50)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x67862F0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_ISHISTORYENABLE_OFFSET UNITYSDK_OFFSET(0x67858A0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6785C70)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_NPCID_OFFSET UNITYSDK_OFFSET(0x6786520)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6786660)
#define PROTO_BLUEPRINTINSTANCENPCDATA_GET_SEEDBOXDATALIST_OFFSET UNITYSDK_OFFSET(0x67862E0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6786490)
#define PROTO_BLUEPRINTINSTANCENPCDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67861A0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6785940)
#define PROTO_BLUEPRINTINSTANCENPCDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6785B00)
#define PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6786530)
#define PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6785410)
#define PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67866F0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_SET_ISENABLE_OFFSET UNITYSDK_OFFSET(0x6786310)
#define PROTO_BLUEPRINTINSTANCENPCDATA_SET_ISHISTORYENABLE_OFFSET UNITYSDK_OFFSET(0x67866A0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_SET_LEVEL_OFFSET UNITYSDK_OFFSET(0x6785730)
#define PROTO_BLUEPRINTINSTANCENPCDATA_SET_NPCID_OFFSET UNITYSDK_OFFSET(0x67866E0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6785EE0)
#define PROTO_BLUEPRINTINSTANCENPCDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x67866B0)
#define PROTO_BLUEPRINTINSTANCENPCDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x67852E0)
#define PROTO_BLUEPRINTINSTANCENPCDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67859B0)
#define PROTO_BLUEPRINTINSTANCENPCDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x6785E10)

namespace Proto
{
	inline static constexpr unsigned int BlueprintInstanceNpcData_TypeDefinitionIndex = 31545;

	class BlueprintInstanceNpcData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::BlueprintNpcSeedBoxData*>** StaticGet__repeated_seedBoxDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::BlueprintNpcSeedBoxData*>**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceNpcData_TypeDefinitionIndex)->GetStaticField(0x16E18, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BlueprintInstanceNpcData_TypeDefinitionIndex)->GetStaticField(0x16E20, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintNpcSeedBoxData*>* seedBoxDataList_; // 0x20
		::System::UInt32 npcId_; // 0x28
		::System::Boolean isEnable_; // 0x2C
		::System::Boolean isHistoryEnable_; // 0x2D
		::System::Byte _padding0[0x2];
		::System::UInt32 level_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::BlueprintInstanceNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Level(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_SET_LEVEL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsHistoryEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_ISHISTORYENABLE_OFFSET))(this);
		}

		::Proto::BlueprintInstanceNpcData* Clone()
		{
			return ((::Proto::BlueprintInstanceNpcData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::BlueprintInstanceNpcData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BlueprintInstanceNpcData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::UInt32 get_Level()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_LEVEL_OFFSET))(this);
		}

		static ::Proto::BlueprintInstanceNpcData* CreateInstance()
		{
			return ((::Proto::BlueprintInstanceNpcData*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::BlueprintInstanceNpcData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintNpcSeedBoxData*>* get_SeedBoxDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::BlueprintNpcSeedBoxData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_SEEDBOXDATALIST_OFFSET))(this);
		}

		::System::Boolean get_IsEnable()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_ISENABLE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::BlueprintInstanceNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_IsEnable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_SET_ISENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::BlueprintInstanceNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_NpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_NPCID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_IsHistoryEnable(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_SET_ISHISTORYENABLE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::BlueprintInstanceNpcData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BlueprintInstanceNpcData*))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_NpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_SET_NPCID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BLUEPRINTINSTANCENPCDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
