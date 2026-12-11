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
namespace Proto { class NpcVisitData; }
namespace Proto { class NpcVisitLimitData; }
namespace System { class String; }

#define PROTO_NPCVISITNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7020B90)
#define PROTO_NPCVISITNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7021710)
#define PROTO_NPCVISITNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x70214C0)
#define PROTO_NPCVISITNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7020BB0)
#define PROTO_NPCVISITNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7021A50)
#define PROTO_NPCVISITNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x70211D0)
#define PROTO_NPCVISITNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x70216D0)
#define PROTO_NPCVISITNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x70210B0)
#define PROTO_NPCVISITNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7020860)
#define PROTO_NPCVISITNOTIFY_GET_ISFULLSYNC_OFFSET UNITYSDK_OFFSET(0x7021A40)
#define PROTO_NPCVISITNOTIFY_GET_LIMITDATA_OFFSET UNITYSDK_OFFSET(0x70219F0)
#define PROTO_NPCVISITNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7021A00)
#define PROTO_NPCVISITNOTIFY_GET_PENDINGVISITTIMEOUT_OFFSET UNITYSDK_OFFSET(0x7021A30)
#define PROTO_NPCVISITNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7020A30)
#define PROTO_NPCVISITNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x70206F0)
#define PROTO_NPCVISITNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7020C20)
#define PROTO_NPCVISITNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7021B80)
#define PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7021890)
#define PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7020E50)
#define PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7020830)
#define PROTO_NPCVISITNOTIFY_SET_ISFULLSYNC_OFFSET UNITYSDK_OFFSET(0x7020BA0)
#define PROTO_NPCVISITNOTIFY_SET_LIMITDATA_OFFSET UNITYSDK_OFFSET(0x7020820)
#define PROTO_NPCVISITNOTIFY_SET_PENDINGVISITTIMEOUT_OFFSET UNITYSDK_OFFSET(0x70216C0)
#define PROTO_NPCVISITNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x70216E0)
#define PROTO_NPCVISITNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7020B60)
#define PROTO_NPCVISITNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x70210C0)
#define PROTO_NPCVISITNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7020C90)
#define PROTO_NPCVISITNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7020980)

namespace Proto
{
	inline static constexpr unsigned int NpcVisitNotify_TypeDefinitionIndex = 35421;

	class NpcVisitNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitNotify_TypeDefinitionIndex)->GetStaticField(0x13DC8, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcVisitData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcVisitData*>**)Il2CppClass::FromTypeDefinitionIndex(NpcVisitNotify_TypeDefinitionIndex)->GetStaticField(0x13DD0, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitData*>* dataList_; // 0x20
		::Proto::NpcVisitLimitData* limitData_; // 0x28
		::System::Int64 pendingVisitTimeout_; // 0x30
		::System::Boolean isFullSync_; // 0x38

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::NpcVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LimitData(::Proto::NpcVisitLimitData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitLimitData*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_SET_LIMITDATA_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::NpcVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsFullSync(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_SET_ISFULLSYNC_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::NpcVisitNotify* Clone()
		{
			return ((::Proto::NpcVisitNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcVisitData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::NpcVisitNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::NpcVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PendingVisitTimeout(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_SET_PENDINGVISITTIMEOUT_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean Equals(::Proto::NpcVisitNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::NpcVisitNotify*))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::NpcVisitLimitData* get_LimitData()
		{
			return ((::Proto::NpcVisitLimitData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_LIMITDATA_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int64 get_PendingVisitTimeout()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_PENDINGVISITTIMEOUT_OFFSET))(this);
		}

		::System::Boolean get_IsFullSync()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_GET_ISFULLSYNC_OFFSET))(this);
		}

		static ::Proto::NpcVisitNotify* CreateInstance()
		{
			return ((::Proto::NpcVisitNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::Proto::NpcVisitNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::NpcVisitNotify*&))((::PBYTE)hIl2Cpp + PROTO_NPCVISITNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}
	};
}
