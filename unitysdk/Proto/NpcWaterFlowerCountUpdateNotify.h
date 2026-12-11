#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcWaterFlowerCountUpdateNotify_UpdateTypeOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcWaterFlowerCountUpdateNotify_Types_NpcWaterFlowerDataSingle; }
namespace Proto { class NpcWaterFlowerData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8205340)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8203F30)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLEARUPDATETYPE_OFFSET UNITYSDK_OFFSET(0x8205460)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x8204660)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x8204990)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x82048E0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8205470)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x82048D0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_ALLDATA_OFFSET UNITYSDK_OFFSET(0x8204030)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8204130)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8205420)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_SINGLEDATA_OFFSET UNITYSDK_OFFSET(0x8204090)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_UPDATETYPECASE_OFFSET UNITYSDK_OFFSET(0x8204890)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8204FC0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8204530)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8204A20)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8204840)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8204A90)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8204E10)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x82040F0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_SET_ALLDATA_OFFSET UNITYSDK_OFFSET(0x8203F20)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_SET_SINGLEDATA_OFFSET UNITYSDK_OFFSET(0x8204250)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x82048A0)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x8205680)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x8205350)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8204480)
#define PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x8204270)

namespace Proto
{
	inline static constexpr unsigned int NpcWaterFlowerCountUpdateNotify_TypeDefinitionIndex = 28296;

	class NpcWaterFlowerCountUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcWaterFlowerCountUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x13DE8, 2);
		}
		::System::Object* updateType_; // 0x20
		::Proto::NpcWaterFlowerCountUpdateNotify_UpdateTypeOneofCase updateTypeCase_; // 0x28

		::System::Void _ctor(::Proto::NpcWaterFlowerCountUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void set_AllData(::Proto::NpcWaterFlowerData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerData*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_SET_ALLDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_SingleData(::Proto::NpcWaterFlowerCountUpdateNotify_Types_NpcWaterFlowerDataSingle* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify_Types_NpcWaterFlowerDataSingle*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_SET_SINGLEDATA_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::NpcWaterFlowerCountUpdateNotify_Types_NpcWaterFlowerDataSingle* get_SingleData()
		{
			return ((::Proto::NpcWaterFlowerCountUpdateNotify_Types_NpcWaterFlowerDataSingle*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_SINGLEDATA_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcWaterFlowerCountUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcWaterFlowerCountUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::NpcWaterFlowerCountUpdateNotify_UpdateTypeOneofCase get_UpdateTypeCase()
		{
			return ((::Proto::NpcWaterFlowerCountUpdateNotify_UpdateTypeOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_UPDATETYPECASE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::NpcWaterFlowerCountUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::NpcWaterFlowerCountUpdateNotify* CreateInstance()
		{
			return ((::Proto::NpcWaterFlowerCountUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Proto::NpcWaterFlowerCountUpdateNotify* Clone()
		{
			return ((::Proto::NpcWaterFlowerCountUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::NpcWaterFlowerCountUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Proto::NpcWaterFlowerData* get_AllData()
		{
			return ((::Proto::NpcWaterFlowerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_GET_ALLDATA_OFFSET))(this);
		}

		::System::Void ClearUpdateType()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_CLEARUPDATETYPE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcWaterFlowerCountUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::NpcWaterFlowerCountUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcWaterFlowerCountUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCWATERFLOWERCOUNTUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
