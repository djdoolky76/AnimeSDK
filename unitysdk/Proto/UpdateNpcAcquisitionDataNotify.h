#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class NpcAcquisitionData; }
namespace System { class String; }

#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x682CFC0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x682C7A0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x682C540)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x682CD30)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x682CBC0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x682CA10)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x682CCE0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x682C880)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x682C500)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x682C4C0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x682CF20)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x682C670)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x682C9A0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x682CC70)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x682C7E0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x682C3F0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x682CCF0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_SET_UPDATEDATA_OFFSET UNITYSDK_OFFSET(0x682CBB0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x682C4D0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x682CF90)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x682CE50)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x682CCC0)
#define PROTO_UPDATENPCACQUISITIONDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x682CDC0)

namespace Proto
{
	inline static constexpr unsigned int UpdateNpcAcquisitionDataNotify_TypeDefinitionIndex = 26752;

	class UpdateNpcAcquisitionDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(UpdateNpcAcquisitionDataNotify_TypeDefinitionIndex)->GetStaticField(0x14220, 2);
		}
		::Proto::NpcAcquisitionData* updateData_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::UpdateNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::NpcAcquisitionData* get_UpdateData()
		{
			return ((::Proto::NpcAcquisitionData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_UPDATEDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void OnClone(::Proto::UpdateNpcAcquisitionDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAcquisitionDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_UpdateData(::Proto::NpcAcquisitionData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::NpcAcquisitionData*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_SET_UPDATEDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::UpdateNpcAcquisitionDataNotify* CreateInstance()
		{
			return ((::Proto::UpdateNpcAcquisitionDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::UpdateNpcAcquisitionDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::UpdateNpcAcquisitionDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::Proto::UpdateNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::UpdateNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Proto::UpdateNpcAcquisitionDataNotify* Clone()
		{
			return ((::Proto::UpdateNpcAcquisitionDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::UpdateNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Proto::UpdateNpcAcquisitionDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::UpdateNpcAcquisitionDataNotify*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_UPDATENPCACQUISITIONDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
