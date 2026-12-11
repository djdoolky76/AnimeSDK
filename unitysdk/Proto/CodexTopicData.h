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
namespace Proto { class CodexTopicMedalData; }
namespace Proto { class CodexTopicTrackerData; }
namespace System { class String; }

#define PROTO_CODEXTOPICDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7368890)
#define PROTO_CODEXTOPICDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7369670)
#define PROTO_CODEXTOPICDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7369000)
#define PROTO_CODEXTOPICDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7369260)
#define PROTO_CODEXTOPICDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x73688A0)
#define PROTO_CODEXTOPICDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7368C30)
#define PROTO_CODEXTOPICDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7369250)
#define PROTO_CODEXTOPICDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x73694B0)
#define PROTO_CODEXTOPICDATA_GET_MEDALLIST_OFFSET UNITYSDK_OFFSET(0x73687B0)
#define PROTO_CODEXTOPICDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x73687C0)
#define PROTO_CODEXTOPICDATA_GET_TRACKERLIST_OFFSET UNITYSDK_OFFSET(0x73687A0)
#define PROTO_CODEXTOPICDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7369700)
#define PROTO_CODEXTOPICDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x73695D0)
#define PROTO_CODEXTOPICDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7369200)
#define PROTO_CODEXTOPICDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7368A50)
#define PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x73686C0)
#define PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x73687F0)
#define PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7369480)
#define PROTO_CODEXTOPICDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7368BD0)
#define PROTO_CODEXTOPICDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7368C00)
#define PROTO_CODEXTOPICDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7369830)
#define PROTO_CODEXTOPICDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7368A90)
#define PROTO_CODEXTOPICDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x73692B0)

namespace Proto
{
	inline static constexpr unsigned int CodexTopicData_TypeDefinitionIndex = 27301;

	class CodexTopicData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexTopicTrackerData*>** StaticGet__repeated_trackerList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexTopicTrackerData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexTopicData_TypeDefinitionIndex)->GetStaticField(0x1B588, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CodexTopicData_TypeDefinitionIndex)->GetStaticField(0x1B590, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::Proto::CodexTopicMedalData*>** StaticGet__repeated_medalList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::CodexTopicMedalData*>**)Il2CppClass::FromTypeDefinitionIndex(CodexTopicData_TypeDefinitionIndex)->GetStaticField(0x1B598, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicMedalData*>* medalList_; // 0x20
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicTrackerData*>* trackerList_; // 0x28

		::System::Void _ctor(::Proto::CodexTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicTrackerData*>* get_TrackerList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicTrackerData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_GET_TRACKERLIST_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicMedalData*>* get_MedalList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::CodexTopicMedalData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_GET_MEDALLIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::CodexTopicData* CreateInstance()
		{
			return ((::Proto::CodexTopicData*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::Proto::CodexTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::CodexTopicData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::CodexTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::CodexTopicData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::CodexTopicData* Clone()
		{
			return ((::Proto::CodexTopicData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::CodexTopicData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::CodexTopicData*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::Proto::CodexTopicData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::CodexTopicData*&))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CODEXTOPICDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
