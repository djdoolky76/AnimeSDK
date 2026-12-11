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
namespace Proto { class FinishedTask; }
namespace System { class String; }

#define PROTO_FINISHEDCHAPTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xACC43D0)
#define PROTO_FINISHEDCHAPTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xACC4780)
#define PROTO_FINISHEDCHAPTER_CLEAR_OFFSET UNITYSDK_OFFSET(0xACC4B50)
#define PROTO_FINISHEDCHAPTER_CLONE_OFFSET UNITYSDK_OFFSET(0xACC4A00)
#define PROTO_FINISHEDCHAPTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xACC3F00)
#define PROTO_FINISHEDCHAPTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xACC4C90)
#define PROTO_FINISHEDCHAPTER_EQUALS_OFFSET UNITYSDK_OFFSET(0xACC52B0)
#define PROTO_FINISHEDCHAPTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xACC4100)
#define PROTO_FINISHEDCHAPTER_GET_FINISHTASKLIST_OFFSET UNITYSDK_OFFSET(0xACC45F0)
#define PROTO_FINISHEDCHAPTER_GET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xACC4B40)
#define PROTO_FINISHEDCHAPTER_GET_ID_OFFSET UNITYSDK_OFFSET(0xACC4230)
#define PROTO_FINISHEDCHAPTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xACC4740)
#define PROTO_FINISHEDCHAPTER_GET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xACC4600)
#define PROTO_FINISHEDCHAPTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xACC4AA0)
#define PROTO_FINISHEDCHAPTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xACC4270)
#define PROTO_FINISHEDCHAPTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0xACC4A50)
#define PROTO_FINISHEDCHAPTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xACC4010)
#define PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xACC4500)
#define PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xACC4FC0)
#define PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xACC43E0)
#define PROTO_FINISHEDCHAPTER_SET_FINISHTIMESTAMP_OFFSET UNITYSDK_OFFSET(0xACC4770)
#define PROTO_FINISHEDCHAPTER_SET_ID_OFFSET UNITYSDK_OFFSET(0xACC4220)
#define PROTO_FINISHEDCHAPTER_SET_TIMESTAMP_OFFSET UNITYSDK_OFFSET(0xACC4B30)
#define PROTO_FINISHEDCHAPTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0xACC4240)
#define PROTO_FINISHEDCHAPTER_WRITETO_OFFSET UNITYSDK_OFFSET(0xACC43A0)
#define PROTO_FINISHEDCHAPTER__CCTOR_OFFSET UNITYSDK_OFFSET(0xACC4410)
#define PROTO_FINISHEDCHAPTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0xACC4610)
#define PROTO_FINISHEDCHAPTER__CTOR_OFFSET UNITYSDK_OFFSET(0xACC4050)

namespace Proto
{
	inline static constexpr unsigned int FinishedChapter_TypeDefinitionIndex = 4865;

	class FinishedChapter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>** StaticGet__repeated_finishTaskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::FinishedTask*>**)Il2CppClass::FromTypeDefinitionIndex(FinishedChapter_TypeDefinitionIndex)->GetStaticField(0xB270, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(FinishedChapter_TypeDefinitionIndex)->GetStaticField(0xB278, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* finishTaskList_; // 0x20
		::System::UInt32 id_; // 0x28
		::System::Byte _padding0[0x4];
		::System::UInt64 timestamp_; // 0x30
		::System::Int64 finishTimestamp_; // 0x38

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::FinishedChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedChapter*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Proto::FinishedChapter* CreateInstance()
		{
			return ((::Proto::FinishedChapter*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_ID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>* get_FinishTaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::FinishedTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_FINISHTASKLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt64 get_Timestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_TIMESTAMP_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_PARSER_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::FinishedChapter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::FinishedChapter*&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_FinishTimestamp(::System::Int64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int64))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_SET_FINISHTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_CALCULATESIZE_OFFSET))(this);
		}

		::Proto::FinishedChapter* Clone()
		{
			return ((::Proto::FinishedChapter*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Proto::FinishedChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedChapter*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_Timestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_SET_TIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int64 get_FinishTimestamp()
		{
			return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_GET_FINISHTIMESTAMP_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void OnClone(::Proto::FinishedChapter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedChapter*&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void DeepCopyfrom(::Proto::FinishedChapter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::FinishedChapter*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::FinishedChapter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::FinishedChapter*))((::PBYTE)hIl2Cpp + PROTO_FINISHEDCHAPTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
