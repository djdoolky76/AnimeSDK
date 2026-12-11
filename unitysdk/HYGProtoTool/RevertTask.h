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

#define HYGPROTOTOOL_REVERTTASK_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C034C0)
#define HYGPROTOTOOL_REVERTTASK_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C04160)
#define HYGPROTOTOOL_REVERTTASK_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C03380)
#define HYGPROTOTOOL_REVERTTASK_CLONE_OFFSET UNITYSDK_OFFSET(0x6C037E0)
#define HYGPROTOTOOL_REVERTTASK_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C04030)
#define HYGPROTOTOOL_REVERTTASK_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C03190)
#define HYGPROTOTOOL_REVERTTASK_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C03EA0)
#define HYGPROTOTOOL_REVERTTASK_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C03070)
#define HYGPROTOTOOL_REVERTTASK_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C03AE0)
#define HYGPROTOTOOL_REVERTTASK_GET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C02FB0)
#define HYGPROTOTOOL_REVERTTASK_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C03CD0)
#define HYGPROTOTOOL_REVERTTASK_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C02E20)
#define HYGPROTOTOOL_REVERTTASK_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C036A0)
#define HYGPROTOTOOL_REVERTTASK_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C02ED0)
#define HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C03570)
#define HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C03950)
#define HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C03B20)
#define HYGPROTOTOOL_REVERTTASK_SET_TASKID_OFFSET UNITYSDK_OFFSET(0x6C037D0)
#define HYGPROTOTOOL_REVERTTASK_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C02FC0)
#define HYGPROTOTOOL_REVERTTASK_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C03EB0)
#define HYGPROTOTOOL_REVERTTASK__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C03C00)
#define HYGPROTOTOOL_REVERTTASK__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C03910)
#define HYGPROTOTOOL_REVERTTASK__CTOR_OFFSET UNITYSDK_OFFSET(0x6C03680)
#define HYGPROTOTOOL_REVERTTASK___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C037C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int RevertTask_TypeDefinitionIndex = 33713;

	class RevertTask : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(RevertTask_TypeDefinitionIndex)->GetStaticField(0x15F50, 2);
		}
		::System::UInt32 taskId_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::RevertTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RevertTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK__CCTOR_OFFSET))();
		}

		::System::Void MergeFrom(::HYGProtoTool::RevertTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RevertTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::RevertTask*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::RevertTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_TaskId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_GET_TASKID_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::RevertTask* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RevertTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::RevertTask*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::RevertTask*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void set_TaskId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_SET_TASKID_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::RevertTask* Clone()
		{
			return ((::HYGProtoTool::RevertTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::RevertTask* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::RevertTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::RevertTask* CreateInstance()
		{
			return ((::HYGProtoTool::RevertTask*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_CREATEINSTANCE_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_REVERTTASK_CALCULATESIZE_OFFSET))(this);
		}
	};
}
