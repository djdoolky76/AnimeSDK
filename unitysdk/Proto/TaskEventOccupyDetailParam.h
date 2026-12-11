#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace System { class String; }

#define PROTO_TASKEVENTOCCUPYDETAILPARAM_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x71A7E90)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x71A8250)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_CLEAR_OFFSET UNITYSDK_OFFSET(0x71A8180)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_CLONE_OFFSET UNITYSDK_OFFSET(0x71A7EA0)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A87A0)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x71A80D0)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x71A8210)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A7D70)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_ID_OFFSET UNITYSDK_OFFSET(0x71A8720)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_ISTASK_OFFSET UNITYSDK_OFFSET(0x71A8840)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x71A7E30)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_STEPID_OFFSET UNITYSDK_OFFSET(0x71A84D0)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x71A8400)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A7C40)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_ONCLONE_OFFSET UNITYSDK_OFFSET(0x71A7F90)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x71A8760)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x71A8430)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x71A84E0)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x71A8810)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_ID_OFFSET UNITYSDK_OFFSET(0x71A8710)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_ISTASK_OFFSET UNITYSDK_OFFSET(0x71A8750)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_STEPID_OFFSET UNITYSDK_OFFSET(0x71A8850)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_TOSTRING_OFFSET UNITYSDK_OFFSET(0x71A7E60)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM_WRITETO_OFFSET UNITYSDK_OFFSET(0x71A8220)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x71A8360)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM__CTOR_1_OFFSET UNITYSDK_OFFSET(0x71A8730)
#define PROTO_TASKEVENTOCCUPYDETAILPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x71A8080)

namespace Proto
{
	inline static constexpr unsigned int TaskEventOccupyDetailParam_TypeDefinitionIndex = 36320;

	class TaskEventOccupyDetailParam : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskEventOccupyDetailParam_TypeDefinitionIndex)->GetStaticField(0x178B0, 2);
		}
		::System::Boolean isTask_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 stepId_; // 0x24
		::System::UInt32 id_; // 0x28

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::TaskEventOccupyDetailParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::TaskEventOccupyDetailParam* Clone()
		{
			return ((::Proto::TaskEventOccupyDetailParam*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_CLONE_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::TaskEventOccupyDetailParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::TaskEventOccupyDetailParam* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void OnClone(::Proto::TaskEventOccupyDetailParam*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*&))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Proto::TaskEventOccupyDetailParam* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskEventOccupyDetailParam*))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_StepId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_STEPID_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_Id(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_ID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_Id()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_ID_OFFSET))(this);
		}

		::System::Void set_IsTask(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_ISTASK_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskEventOccupyDetailParam*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskEventOccupyDetailParam*&))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Proto::TaskEventOccupyDetailParam* CreateInstance()
		{
			return ((::Proto::TaskEventOccupyDetailParam*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean get_IsTask()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_GET_ISTASK_OFFSET))(this);
		}

		::System::Void set_StepId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_TASKEVENTOCCUPYDETAILPARAM_SET_STEPID_OFFSET))(this, E195662459BB85EA);
		}
	};
}
