#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/NpcTrackerData_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_NPCTRACKERDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x73E9B50)
#define PROTO_NPCTRACKERDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73E9D20)
#define PROTO_NPCTRACKERDATA_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x73EA5A0)
#define PROTO_NPCTRACKERDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x73EA160)
#define PROTO_NPCTRACKERDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x73E99D0)
#define PROTO_NPCTRACKERDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E9E60)
#define PROTO_NPCTRACKERDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x73EA410)
#define PROTO_NPCTRACKERDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x73E9B60)
#define PROTO_NPCTRACKERDATA_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x73E9CD0)
#define PROTO_NPCTRACKERDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E9880)
#define PROTO_NPCTRACKERDATA_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x73EA000)
#define PROTO_NPCTRACKERDATA_GET_ID_OFFSET UNITYSDK_OFFSET(0x73EA400)
#define PROTO_NPCTRACKERDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73EA5B0)
#define PROTO_NPCTRACKERDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73E9ED0)
#define PROTO_NPCTRACKERDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73E9B70)
#define PROTO_NPCTRACKERDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x73E9A20)
#define PROTO_NPCTRACKERDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73E9E00)
#define PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73EA240)
#define PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73EA010)
#define PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73E9850)
#define PROTO_NPCTRACKERDATA_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x73E9D00)
#define PROTO_NPCTRACKERDATA_SET_ID_OFFSET UNITYSDK_OFFSET(0x73EA5E0)
#define PROTO_NPCTRACKERDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x73E99A0)
#define PROTO_NPCTRACKERDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x73E9B20)
#define PROTO_NPCTRACKERDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x73EA5F0)
#define PROTO_NPCTRACKERDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x73E9A70)
#define PROTO_NPCTRACKERDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73E9E40)

namespace Proto
{
	inline static constexpr unsigned int NpcTrackerData_TypeDefinitionIndex = 37281;

	class NpcTrackerData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcTrackerData_TypeDefinitionIndex)->GetStaticField(0x18DD8, 2);
		}
		::System::Object* detail_; // 0x20
		::Proto::NpcTrackerData_DetailOneofCase detailCase_; // 0x28
		::System::UInt32 id_; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerData*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_TOSTRING_OFFSET))(this);
		}

		::Proto::NpcTrackerData* Clone()
		{
			return ((::Proto::NpcTrackerData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_CLONE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::NpcTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcTrackerData*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::NpcTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerData*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcTrackerData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcTrackerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Condition* get_Condition()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_GET_CONDITION_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Proto::NpcTrackerData* CreateInstance()
		{
			return ((::Proto::NpcTrackerData*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcTrackerData_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::NpcTrackerData_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_GET_ID_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcTrackerData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerData*&))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_CLEARDETAIL_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_GET_PARSER_OFFSET))();
		}

		::System::Void set_Condition(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::NpcTrackerData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcTrackerData*))((::PBYTE)hIl2Cpp + PROTO_NPCTRACKERDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
