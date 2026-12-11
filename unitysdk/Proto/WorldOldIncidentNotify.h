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
namespace Proto { class WorldOldIncidentData; }
namespace System { class String; }

#define PROTO_WORLDOLDINCIDENTNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6E78020)
#define PROTO_WORLDOLDINCIDENTNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6E78060)
#define PROTO_WORLDOLDINCIDENTNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x6E77A20)
#define PROTO_WORLDOLDINCIDENTNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x6E77B80)
#define PROTO_WORLDOLDINCIDENTNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E77170)
#define PROTO_WORLDOLDINCIDENTNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6E77670)
#define PROTO_WORLDOLDINCIDENTNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x6E77110)
#define PROTO_WORLDOLDINCIDENTNOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x6E77EB0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E77D50)
#define PROTO_WORLDOLDINCIDENTNOTIFY_GET_ISALL_OFFSET UNITYSDK_OFFSET(0x6E77100)
#define PROTO_WORLDOLDINCIDENTNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6E773D0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6E780F0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E77EC0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6E77600)
#define PROTO_WORLDOLDINCIDENTNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6E77120)
#define PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6E77410)
#define PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6E774F0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6E77E70)
#define PROTO_WORLDOLDINCIDENTNOTIFY_SET_ISALL_OFFSET UNITYSDK_OFFSET(0x6E780E0)
#define PROTO_WORLDOLDINCIDENTNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6E78030)
#define PROTO_WORLDOLDINCIDENTNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x6E77FF0)
#define PROTO_WORLDOLDINCIDENTNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x6E778F0)
#define PROTO_WORLDOLDINCIDENTNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6E77300)
#define PROTO_WORLDOLDINCIDENTNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x6E77C10)

namespace Proto
{
	inline static constexpr unsigned int WorldOldIncidentNotify_TypeDefinitionIndex = 34894;

	class WorldOldIncidentNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldOldIncidentNotify_TypeDefinitionIndex)->GetStaticField(0x1B740, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::WorldOldIncidentData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::WorldOldIncidentData*>**)Il2CppClass::FromTypeDefinitionIndex(WorldOldIncidentNotify_TypeDefinitionIndex)->GetStaticField(0x1B748, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOldIncidentData*>* dataList_; // 0x20
		::System::Boolean isAll_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldOldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Boolean get_IsAll()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_GET_ISALL_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldOldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldOldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldOldIncidentNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldOldIncidentNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::WorldOldIncidentNotify* CreateInstance()
		{
			return ((::Proto::WorldOldIncidentNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::WorldOldIncidentNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentNotify*&))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Proto::WorldOldIncidentNotify* Clone()
		{
			return ((::Proto::WorldOldIncidentNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOldIncidentData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::WorldOldIncidentData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_GET_DATALIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsAll(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_SET_ISALL_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Proto::WorldOldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::WorldOldIncidentNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldOldIncidentNotify*))((::PBYTE)hIl2Cpp + PROTO_WORLDOLDINCIDENTNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
