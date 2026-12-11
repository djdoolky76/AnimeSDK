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
namespace Proto { class TimeDiaryTask; }
namespace System { class String; }

#define PROTO_TIMEDIARYGROUP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD3DD0)
#define PROTO_TIMEDIARYGROUP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6AD3F00)
#define PROTO_TIMEDIARYGROUP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6AD3B00)
#define PROTO_TIMEDIARYGROUP_CLONE_OFFSET UNITYSDK_OFFSET(0x6AD42E0)
#define PROTO_TIMEDIARYGROUP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD3920)
#define PROTO_TIMEDIARYGROUP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6AD43E0)
#define PROTO_TIMEDIARYGROUP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6AD4670)
#define PROTO_TIMEDIARYGROUP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD3DE0)
#define PROTO_TIMEDIARYGROUP_GET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6AD4680)
#define PROTO_TIMEDIARYGROUP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6AD4000)
#define PROTO_TIMEDIARYGROUP_GET_TASKLIST_OFFSET UNITYSDK_OFFSET(0x6AD4690)
#define PROTO_TIMEDIARYGROUP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6AD48E0)
#define PROTO_TIMEDIARYGROUP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD4040)
#define PROTO_TIMEDIARYGROUP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6AD4370)
#define PROTO_TIMEDIARYGROUP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6AD3AB0)
#define PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6AD46E0)
#define PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6AD3C60)
#define PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6AD46A0)
#define PROTO_TIMEDIARYGROUP_SET_GROUPID_OFFSET UNITYSDK_OFFSET(0x6AD3840)
#define PROTO_TIMEDIARYGROUP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6AD42B0)
#define PROTO_TIMEDIARYGROUP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6AD3DA0)
#define PROTO_TIMEDIARYGROUP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6AD47B0)
#define PROTO_TIMEDIARYGROUP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6AD4170)
#define PROTO_TIMEDIARYGROUP__CTOR_OFFSET UNITYSDK_OFFSET(0x6AD3850)

namespace Proto
{
	inline static constexpr unsigned int TimeDiaryGroup_TypeDefinitionIndex = 33303;

	class TimeDiaryGroup : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::TimeDiaryTask*>** StaticGet__repeated_taskList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::TimeDiaryTask*>**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryGroup_TypeDefinitionIndex)->GetStaticField(0x193A0, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TimeDiaryGroup_TypeDefinitionIndex)->GetStaticField(0x193A8, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryTask*>* taskList_; // 0x20
		::System::UInt32 groupId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TimeDiaryGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryGroup*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP__CCTOR_OFFSET))();
		}

		::System::Void set_GroupId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_SET_GROUPID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Proto::TimeDiaryGroup* CreateInstance()
		{
			return ((::Proto::TimeDiaryGroup*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_TOSTRING_OFFSET))(this);
		}

		::Proto::TimeDiaryGroup* Clone()
		{
			return ((::Proto::TimeDiaryGroup*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TimeDiaryGroup*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryGroup*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::TimeDiaryGroup* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TimeDiaryGroup*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_GroupId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_GET_GROUPID_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryTask*>* get_TaskList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::TimeDiaryTask*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_GET_TASKLIST_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::TimeDiaryGroup*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TimeDiaryGroup*&))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::TimeDiaryGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryGroup*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom_1(::Proto::TimeDiaryGroup* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TimeDiaryGroup*))((::PBYTE)hIl2Cpp + PROTO_TIMEDIARYGROUP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
