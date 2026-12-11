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
namespace System { class String; }

#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7302F70)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x73033E0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x73034E0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x73036E0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73035A0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7303190)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7303830)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73032C0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73038A0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_TARGETUIDLIST_OFFSET UNITYSDK_OFFSET(0x73036A0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x73036B0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7302D70)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7303040)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7302EA0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7302F80)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7302EF0)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7303280)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7303870)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7303840)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7303750)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7303450)
#define PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7302D00)

namespace Proto
{
	inline static constexpr unsigned int PasserByDelRecvSignalRecordNotify_TypeDefinitionIndex = 27103;

	class PasserByDelRecvSignalRecordNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(PasserByDelRecvSignalRecordNotify_TypeDefinitionIndex)->GetStaticField(0x1DA78, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_targetUidList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(PasserByDelRecvSignalRecordNotify_TypeDefinitionIndex)->GetStaticField(0x1DA80, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* targetUidList_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::PasserByDelRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::PasserByDelRecvSignalRecordNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::PasserByDelRecvSignalRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::PasserByDelRecvSignalRecordNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRecvSignalRecordNotify*&))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::PasserByDelRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::PasserByDelRecvSignalRecordNotify* CreateInstance()
		{
			return ((::Proto::PasserByDelRecvSignalRecordNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_TargetUidList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_TARGETUIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::PasserByDelRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::PasserByDelRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::PasserByDelRecvSignalRecordNotify* Clone()
		{
			return ((::Proto::PasserByDelRecvSignalRecordNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CLONE_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::PasserByDelRecvSignalRecordNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::PasserByDelRecvSignalRecordNotify*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_PASSERBYDELRECVSIGNALRECORDNOTIFY_GET_PARSER_OFFSET))();
		}
	};
}
