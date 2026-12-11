#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class ByteString; }
namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_A2AMESSAGEINFO_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x638E800)
#define PROTO_A2AMESSAGEINFO_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x638ED40)
#define PROTO_A2AMESSAGEINFO_CLEAR_OFFSET UNITYSDK_OFFSET(0x638E810)
#define PROTO_A2AMESSAGEINFO_CLONE_OFFSET UNITYSDK_OFFSET(0x638EB80)
#define PROTO_A2AMESSAGEINFO_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638E320)
#define PROTO_A2AMESSAGEINFO_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x638F290)
#define PROTO_A2AMESSAGEINFO_EQUALS_OFFSET UNITYSDK_OFFSET(0x638F3D0)
#define PROTO_A2AMESSAGEINFO_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638E540)
#define PROTO_A2AMESSAGEINFO_GET_EXCEPTIDLIST_OFFSET UNITYSDK_OFFSET(0x638F3C0)
#define PROTO_A2AMESSAGEINFO_GET_GUID_OFFSET UNITYSDK_OFFSET(0x638E7C0)
#define PROTO_A2AMESSAGEINFO_GET_INVOKEDATA_OFFSET UNITYSDK_OFFSET(0x638E2C0)
#define PROTO_A2AMESSAGEINFO_GET_LOCALID_OFFSET UNITYSDK_OFFSET(0x638F3E0)
#define PROTO_A2AMESSAGEINFO_GET_ONLYIDLIST_OFFSET UNITYSDK_OFFSET(0x638E660)
#define PROTO_A2AMESSAGEINFO_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x638F250)
#define PROTO_A2AMESSAGEINFO_GET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x638E2B0)
#define PROTO_A2AMESSAGEINFO_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x638F8B0)
#define PROTO_A2AMESSAGEINFO_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x638EAE0)
#define PROTO_A2AMESSAGEINFO_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x638E670)
#define PROTO_A2AMESSAGEINFO_ONCLONE_OFFSET UNITYSDK_OFFSET(0x638EC10)
#define PROTO_A2AMESSAGEINFO_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x638E3C0)
#define PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x638F040)
#define PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x638F3F0)
#define PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x638E500)
#define PROTO_A2AMESSAGEINFO_SET_GUID_OFFSET UNITYSDK_OFFSET(0x638E4F0)
#define PROTO_A2AMESSAGEINFO_SET_INVOKEDATA_OFFSET UNITYSDK_OFFSET(0x638E2D0)
#define PROTO_A2AMESSAGEINFO_SET_LOCALID_OFFSET UNITYSDK_OFFSET(0x638E7A0)
#define PROTO_A2AMESSAGEINFO_SET_SEQUENCEID_OFFSET UNITYSDK_OFFSET(0x638E7B0)
#define PROTO_A2AMESSAGEINFO_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0x638ED30)
#define PROTO_A2AMESSAGEINFO_TOSTRING_OFFSET UNITYSDK_OFFSET(0x638ED00)
#define PROTO_A2AMESSAGEINFO_WRITETO_OFFSET UNITYSDK_OFFSET(0x638E7D0)
#define PROTO_A2AMESSAGEINFO__CCTOR_OFFSET UNITYSDK_OFFSET(0x638E9F0)
#define PROTO_A2AMESSAGEINFO__CTOR_1_OFFSET UNITYSDK_OFFSET(0x638EC80)
#define PROTO_A2AMESSAGEINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x638E410)

namespace Proto
{
	inline static constexpr unsigned int A2AMessageInfo_TypeDefinitionIndex = 29255;

	class A2AMessageInfo : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_onlyIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A2AMessageInfo_TypeDefinitionIndex)->GetStaticField(0x13068, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_exceptIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(A2AMessageInfo_TypeDefinitionIndex)->GetStaticField(0x13070, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(A2AMessageInfo_TypeDefinitionIndex)->GetStaticField(0x13078, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* exceptIdList_; // 0x20
		::Google::Protobuf::ByteString* invokeData_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* onlyIdList_; // 0x30
		::System::UInt64 gUID_; // 0x38
		::System::Single timeStamp_; // 0x40
		::System::UInt32 localID_; // 0x44
		::System::UInt32 sequenceID_; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::Proto::A2AMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::A2AMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SequenceID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_SEQUENCEID_OFFSET))(this);
		}

		::Google::Protobuf::ByteString* get_InvokeData()
		{
			return ((::Google::Protobuf::ByteString*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_INVOKEDATA_OFFSET))(this);
		}

		::System::Void set_InvokeData(::Google::Protobuf::ByteString* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ByteString*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_SET_INVOKEDATA_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::A2AMessageInfo* CreateInstance()
		{
			return ((::Proto::A2AMessageInfo*(*)())((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GUID(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_SET_GUID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_OnlyIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_ONLYIDLIST_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_LocalID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_SET_LOCALID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_SequenceID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_SET_SEQUENCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt64 get_GUID()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_GUID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::A2AMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::A2AMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::A2AMessageInfo* Clone()
		{
			return ((::Proto::A2AMessageInfo*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_CLONE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_TOSTRING_OFFSET))(this);
		}

		::System::Void set_TimeStamp(::System::Single E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Single))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::A2AMessageInfo*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::A2AMessageInfo*&))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::A2AMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::A2AMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ExceptIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_EXCEPTIDLIST_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::A2AMessageInfo* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::A2AMessageInfo*))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_LocalID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_LOCALID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void OnClone(::Proto::A2AMessageInfo*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::A2AMessageInfo*&))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Single get_TimeStamp()
		{
			return ((::System::Single(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_A2AMESSAGEINFO_GET_TIMESTAMP_OFFSET))(this);
		}
	};
}
