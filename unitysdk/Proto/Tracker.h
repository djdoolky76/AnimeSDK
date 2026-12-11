#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Proto/Tracker_DetailOneofCase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Condition; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TRACKER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x819C260)
#define PROTO_TRACKER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x819C2B0)
#define PROTO_TRACKER_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x819C7A0)
#define PROTO_TRACKER_CLEAR_OFFSET UNITYSDK_OFFSET(0x819C140)
#define PROTO_TRACKER_CLONE_OFFSET UNITYSDK_OFFSET(0x819C390)
#define PROTO_TRACKER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x819C7C0)
#define PROTO_TRACKER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x819C600)
#define PROTO_TRACKER_EQUALS_OFFSET UNITYSDK_OFFSET(0x819C7B0)
#define PROTO_TRACKER_GET_CONDITION_OFFSET UNITYSDK_OFFSET(0x819BB40)
#define PROTO_TRACKER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x819BBC0)
#define PROTO_TRACKER_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x819C2A0)
#define PROTO_TRACKER_GET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x819BA50)
#define PROTO_TRACKER_GET_ID_OFFSET UNITYSDK_OFFSET(0x819BEE0)
#define PROTO_TRACKER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x819C270)
#define PROTO_TRACKER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x819C870)
#define PROTO_TRACKER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x819BF90)
#define PROTO_TRACKER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x819C3E0)
#define PROTO_TRACKER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x819C830)
#define PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x819BCD0)
#define PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x819C430)
#define PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x819BB90)
#define PROTO_TRACKER_SET_CONDITION_OFFSET UNITYSDK_OFFSET(0x819BB70)
#define PROTO_TRACKER_SET_FINISHTIME_OFFSET UNITYSDK_OFFSET(0x819C220)
#define PROTO_TRACKER_SET_ID_OFFSET UNITYSDK_OFFSET(0x819C100)
#define PROTO_TRACKER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x819C110)
#define PROTO_TRACKER_WRITETO_OFFSET UNITYSDK_OFFSET(0x819C230)
#define PROTO_TRACKER__CCTOR_OFFSET UNITYSDK_OFFSET(0x819BEF0)
#define PROTO_TRACKER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x819BB20)
#define PROTO_TRACKER__CTOR_OFFSET UNITYSDK_OFFSET(0x819BA60)

namespace Proto
{
	inline static constexpr unsigned int Tracker_TypeDefinitionIndex = 28046;

	class Tracker : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(Tracker_TypeDefinitionIndex)->GetStaticField(0x16828, 2);
		}
		::System::Object* detail_; // 0x20
		::System::Int64 finishTime_; // 0x28
		::Proto::Tracker_DetailOneofCase detailCase_; // 0x30
		::System::UInt32 id_; // 0x34

		::System::Void _ctor(::Proto::Tracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Tracker*))((::PBYTE)hIl2Cpp + PROTO_TRACKER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER__CTOR_1_OFFSET))(this);
		}

		::System::Int64 get_FinishTime()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_FINISHTIME_OFFSET))(this);
		}

		::System::Void set_Condition(::Proto::Condition* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Condition*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_SET_CONDITION_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_ID_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::Tracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Tracker*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TRACKER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TRACKER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_FinishTime(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_TRACKER_SET_FINISHTIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::Tracker_DetailOneofCase get_DetailCase()
		{
			return ((::Proto::Tracker_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::Tracker* Clone()
		{
			return ((::Proto::Tracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TRACKER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::Tracker*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Tracker*&))((::PBYTE)hIl2Cpp + PROTO_TRACKER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_CLEARDETAIL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::Tracker* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::Tracker*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::Tracker* CreateInstance()
		{
			return ((::Proto::Tracker*(*)())((::PBYTE)hIl2Cpp + PROTO_TRACKER_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::Tracker*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::Tracker*&))((::PBYTE)hIl2Cpp + PROTO_TRACKER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::Proto::Condition* get_Condition()
		{
			return ((::Proto::Condition*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TRACKER_GET_CONDITION_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::Tracker* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::Tracker*))((::PBYTE)hIl2Cpp + PROTO_TRACKER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
