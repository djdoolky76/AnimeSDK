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
namespace Proto { class NpcDialogNodeData; }
namespace System { class String; }

#define PROTO_BATCHUPDATENPCDIALOGRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x69091F0)
#define PROTO_BATCHUPDATENPCDIALOGRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6909B30)
#define PROTO_BATCHUPDATENPCDIALOGRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6909420)
#define PROTO_BATCHUPDATENPCDIALOGRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6909A90)
#define PROTO_BATCHUPDATENPCDIALOGRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6908F90)
#define PROTO_BATCHUPDATENPCDIALOGRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6908A80)
#define PROTO_BATCHUPDATENPCDIALOGRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6908CF0)
#define PROTO_BATCHUPDATENPCDIALOGRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6909200)
#define PROTO_BATCHUPDATENPCDIALOGRSP_GET_NPCDIALOGNODEDATALIST_OFFSET UNITYSDK_OFFSET(0x6909890)
#define PROTO_BATCHUPDATENPCDIALOGRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x69098A0)
#define PROTO_BATCHUPDATENPCDIALOGRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6909A80)
#define PROTO_BATCHUPDATENPCDIALOGRSP_GET_TRIGGERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6909B20)
#define PROTO_BATCHUPDATENPCDIALOGRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6909760)
#define PROTO_BATCHUPDATENPCDIALOGRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x69096D0)
#define PROTO_BATCHUPDATENPCDIALOGRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6908A10)
#define PROTO_BATCHUPDATENPCDIALOGRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6908D00)
#define PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6909320)
#define PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6908D50)
#define PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6909A10)
#define PROTO_BATCHUPDATENPCDIALOGRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6908A00)
#define PROTO_BATCHUPDATENPCDIALOGRSP_SET_TRIGGERTIMESTAMP_OFFSET UNITYSDK_OFFSET(0x6909410)
#define PROTO_BATCHUPDATENPCDIALOGRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6909D00)
#define PROTO_BATCHUPDATENPCDIALOGRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6909A50)
#define PROTO_BATCHUPDATENPCDIALOGRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x69098E0)
#define PROTO_BATCHUPDATENPCDIALOGRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6909120)
#define PROTO_BATCHUPDATENPCDIALOGRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6909580)

namespace Proto
{
	inline static constexpr unsigned int BatchUpdateNpcDialogRsp_TypeDefinitionIndex = 32135;

	class BatchUpdateNpcDialogRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::Proto::NpcDialogNodeData*>** StaticGet__repeated_npcDialogNodeDataList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::Proto::NpcDialogNodeData*>**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateNpcDialogRsp_TypeDefinitionIndex)->GetStaticField(0x13300, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateNpcDialogRsp_TypeDefinitionIndex)->GetStaticField(0x13308, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>* npcDialogNodeDataList_; // 0x20
		::System::UInt64 triggerTimestamp_; // 0x28
		::System::Int32 retcode_; // 0x30

		::System::Void _ctor(::Proto::BatchUpdateNpcDialogRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP__CTOR_1_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::BatchUpdateNpcDialogRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Boolean Equals(::Proto::BatchUpdateNpcDialogRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::Proto::BatchUpdateNpcDialogRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::BatchUpdateNpcDialogRsp*&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::BatchUpdateNpcDialogRsp* CreateInstance()
		{
			return ((::Proto::BatchUpdateNpcDialogRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_TriggerTimestamp(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_SET_TRIGGERTIMESTAMP_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Proto::BatchUpdateNpcDialogRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>* get_NpcDialogNodeDataList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::Proto::NpcDialogNodeData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_GET_NPCDIALOGNODEDATALIST_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::BatchUpdateNpcDialogRsp* Clone()
		{
			return ((::Proto::BatchUpdateNpcDialogRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_CLONE_OFFSET))(this);
		}

		::System::UInt64 get_TriggerTimestamp()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_GET_TRIGGERTIMESTAMP_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::BatchUpdateNpcDialogRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::BatchUpdateNpcDialogRsp*))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_BATCHUPDATENPCDIALOGRSP_TOSTRING_OFFSET))(this);
		}
	};
}
