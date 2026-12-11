#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/TaskFreezeType.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TASKFREEZETYPEUPDATENOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x9F4AA40)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x9F4A8C0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x9F4AFD0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x9F4AA50)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9F4B200)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x9F4AE40)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x9F4B360)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9F4B3B0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_FREEZETYPELIST_OFFSET UNITYSDK_OFFSET(0x9F4AE00)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x9F4A880)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x9F4A810)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x9F4ACD0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x9F4A9C0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x9F4AAE0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x9F4A830)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x9F4B120)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x9F4B4D0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x9F4B370)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x9F4A820)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9F4AE10)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x9F4B0F0)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x9F4AB50)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x9F4A760)
#define PROTO_TASKFREEZETYPEUPDATENOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x9F4A650)

namespace Proto
{
	inline static constexpr unsigned int TaskFreezeTypeUpdateNotify_TypeDefinitionIndex = 23474;

	class TaskFreezeTypeUpdateNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::TaskFreezeType>** StaticGet__repeated_freezeTypeList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::TaskFreezeType>**)Il2CppClass::FromTypeDefinitionIndex(TaskFreezeTypeUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x9590, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskFreezeTypeUpdateNotify_TypeDefinitionIndex)->GetStaticField(0x9598, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>* freezeTypeList_; // 0x20
		::System::UInt32 taskId_; // 0x28

		::System::Void _ctor(::Proto::TaskFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_TASKID_OFFSET))(this);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskFreezeTypeUpdateNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskFreezeTypeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TaskFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TaskFreezeTypeUpdateNotify* Clone()
		{
			return ((::Proto::TaskFreezeTypeUpdateNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>* get_FreezeTypeList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::TaskFreezeType>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_FREEZETYPELIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TaskFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::TaskFreezeTypeUpdateNotify* CreateInstance()
		{
			return ((::Proto::TaskFreezeTypeUpdateNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void OnClone(::Proto::TaskFreezeTypeUpdateNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*&))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::TaskFreezeTypeUpdateNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskFreezeTypeUpdateNotify*))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKFREEZETYPEUPDATENOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}
	};
}
