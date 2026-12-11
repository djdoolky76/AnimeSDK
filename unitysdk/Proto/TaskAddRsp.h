#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TASKADDRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACDC80)
#define PROTO_TASKADDRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6ACD2A0)
#define PROTO_TASKADDRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6ACD7E0)
#define PROTO_TASKADDRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6ACEA00)
#define PROTO_TASKADDRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACDBE0)
#define PROTO_TASKADDRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6ACD900)
#define PROTO_TASKADDRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6ACDE00)
#define PROTO_TASKADDRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACD050)
#define PROTO_TASKADDRSP_GET_DYNDATA_OFFSET UNITYSDK_OFFSET(0x6ACE740)
#define PROTO_TASKADDRSP_GET_DYNP1_OFFSET UNITYSDK_OFFSET(0x6ACE600)
#define PROTO_TASKADDRSP_GET_DYNP2_OFFSET UNITYSDK_OFFSET(0x6ACD240)
#define PROTO_TASKADDRSP_GET_DYNP3_OFFSET UNITYSDK_OFFSET(0x6ACD170)
#define PROTO_TASKADDRSP_GET_DYNP4_OFFSET UNITYSDK_OFFSET(0x6ACEA90)
#define PROTO_TASKADDRSP_GET_DYNP5_OFFSET UNITYSDK_OFFSET(0x6ACDE10)
#define PROTO_TASKADDRSP_GET_OTHERDATA_OFFSET UNITYSDK_OFFSET(0x6ACD720)
#define PROTO_TASKADDRSP_GET_PARENTTASKID_OFFSET UNITYSDK_OFFSET(0x6ACE9F0)
#define PROTO_TASKADDRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6ACDE90)
#define PROTO_TASKADDRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACD250)
#define PROTO_TASKADDRSP_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6ACD290)
#define PROTO_TASKADDRSP_GET_TASKSTEPID_OFFSET UNITYSDK_OFFSET(0x6ACEAA0)
#define PROTO_TASKADDRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6ACDCD0)
#define PROTO_TASKADDRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACD180)
#define PROTO_TASKADDRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6ACDE20)
#define PROTO_TASKADDRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6ACDB90)
#define PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6ACE790)
#define PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6ACDED0)
#define PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6ACD010)
#define PROTO_TASKADDRSP_SET_DYNP1_OFFSET UNITYSDK_OFFSET(0x6ACE770)
#define PROTO_TASKADDRSP_SET_DYNP2_OFFSET UNITYSDK_OFFSET(0x6ACD730)
#define PROTO_TASKADDRSP_SET_DYNP3_OFFSET UNITYSDK_OFFSET(0x6ACE750)
#define PROTO_TASKADDRSP_SET_DYNP4_OFFSET UNITYSDK_OFFSET(0x6ACE780)
#define PROTO_TASKADDRSP_SET_DYNP5_OFFSET UNITYSDK_OFFSET(0x6ACE760)
#define PROTO_TASKADDRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6ACEAC0)
#define PROTO_TASKADDRSP_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6ACEAB0)
#define PROTO_TASKADDRSP_SET_TASKSTEPID_OFFSET UNITYSDK_OFFSET(0x6ACDCC0)
#define PROTO_TASKADDRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6ACD260)
#define PROTO_TASKADDRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6ACDC90)
#define PROTO_TASKADDRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6ACE610)
#define PROTO_TASKADDRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6ACD740)
#define PROTO_TASKADDRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6ACCF20)

namespace Proto
{
	inline static constexpr unsigned int TaskAddRsp_TypeDefinitionIndex = 33288;

	class TaskAddRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt32>** StaticGet__repeated_parentTaskID_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt32>**)Il2CppClass::FromTypeDefinitionIndex(TaskAddRsp_TypeDefinitionIndex)->GetStaticField(0x19370, 2);
		}
		static ::Google::Protobuf::FieldCodec_1<::System::Int32>** StaticGet__repeated_otherData_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(TaskAddRsp_TypeDefinitionIndex)->GetStaticField(0x19378, 2);
		}
		static ::System::Object** StaticGet__map_dynData_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskAddRsp_TypeDefinitionIndex)->GetStaticField(0x19380, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskAddRsp_TypeDefinitionIndex)->GetStaticField(0x19388, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* parentTaskID_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Int32>* dynData_; // 0x28
		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* otherData_; // 0x30
		::System::UInt32 dynP1_; // 0x38
		::System::UInt32 dynP2_; // 0x3C
		::System::UInt32 dynP4_; // 0x40
		::System::UInt32 dynP5_; // 0x44
		::System::UInt32 taskStepID_; // 0x48
		::System::UInt32 dynP3_; // 0x4C
		::System::Int32 retcode_; // 0x50
		::System::UInt32 taskID_; // 0x54

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TaskAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskAddRsp*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::UInt32 get_DynP3()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNP3_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::TaskAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskAddRsp*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DynP2()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNP2_OFFSET))(this);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_RETCODE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_TaskID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_TASKID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>* get_OtherData()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_OTHERDATA_OFFSET))(this);
		}

		::System::Void set_DynP2(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_DYNP2_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::Proto::TaskAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskAddRsp*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskAddRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::TaskAddRsp* CreateInstance()
		{
			return ((::Proto::TaskAddRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_TaskStepID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_TASKSTEPID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TaskAddRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskAddRsp*))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_DynP5()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNP5_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TaskAddRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskAddRsp*&))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_PARSER_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_DynP1()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNP1_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Int32>* get_DynData()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::Int32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNDATA_OFFSET))(this);
		}

		::System::Void set_DynP3(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_DYNP3_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DynP5(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_DYNP5_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DynP1(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_DYNP1_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_DynP4(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_DYNP4_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>* get_ParentTaskID()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt32>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_PARENTTASKID_OFFSET))(this);
		}

		::Proto::TaskAddRsp* Clone()
		{
			return ((::Proto::TaskAddRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_CLONE_OFFSET))(this);
		}

		::System::UInt32 get_DynP4()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_DYNP4_OFFSET))(this);
		}

		::System::UInt32 get_TaskStepID()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_GET_TASKSTEPID_OFFSET))(this);
		}

		::System::Void set_TaskID(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKADDRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
