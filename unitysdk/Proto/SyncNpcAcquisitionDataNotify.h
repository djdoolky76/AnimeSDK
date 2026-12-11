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
namespace Proto { class NpcAcquisitionData; }
namespace System { class String; }

#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x63C8370)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x63C85B0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x63C8740)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x63C8DD0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63C8380)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x63C8940)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x63C8C90)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_DATALIST_OFFSET UNITYSDK_OFFSET(0x63C91F0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63C8620)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x63C8FE0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x63C9010)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x63C8CA0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x63C8E40)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x63C84B0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x63C8870)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x63C9170)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x63C8910)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x63C8FB0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x63C8340)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x63C9080)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x63C8EB0)
#define PROTO_SYNCNPCACQUISITIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x63C8500)

namespace Proto
{
	inline static constexpr unsigned int SyncNpcAcquisitionDataNotify_TypeDefinitionIndex = 29399;

	class SyncNpcAcquisitionDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcAcquisitionDataNotify_TypeDefinitionIndex)->GetStaticField(0x14188, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcAcquisitionData*>** StaticGet__repeated_dataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcAcquisitionData*>**)Il2CppClass::FromTypeDefinitionIndex(SyncNpcAcquisitionDataNotify_TypeDefinitionIndex)->GetStaticField(0x14190, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAcquisitionData*>* dataList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::SyncNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::SyncNpcAcquisitionDataNotify* CreateInstance()
		{
			return ((::Proto::SyncNpcAcquisitionDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::SyncNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::SyncNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::SyncNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::SyncNpcAcquisitionDataNotify* Clone()
		{
			return ((::Proto::SyncNpcAcquisitionDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::SyncNpcAcquisitionDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::SyncNpcAcquisitionDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::SyncNpcAcquisitionDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcAcquisitionDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::SyncNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::SyncNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAcquisitionData*>* get_DataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcAcquisitionData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_SYNCNPCACQUISITIONDATANOTIFY_GET_DATALIST_OFFSET))(this);
		}
	};
}
