#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class TaskTagConfig; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_TASKTAGCONFIGMAP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67565C0)
#define PROTO_TASKTAGCONFIGMAP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6756600)
#define PROTO_TASKTAGCONFIGMAP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6756810)
#define PROTO_TASKTAGCONFIGMAP_CLONE_OFFSET UNITYSDK_OFFSET(0x6756410)
#define PROTO_TASKTAGCONFIGMAP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6756F90)
#define PROTO_TASKTAGCONFIGMAP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67569E0)
#define PROTO_TASKTAGCONFIGMAP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6756DD0)
#define PROTO_TASKTAGCONFIGMAP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6756670)
#define PROTO_TASKTAGCONFIGMAP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6756790)
#define PROTO_TASKTAGCONFIGMAP_GET_TASKTAGCONFIGMAP__OFFSET UNITYSDK_OFFSET(0x6756800)
#define PROTO_TASKTAGCONFIGMAP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6757100)
#define PROTO_TASKTAGCONFIGMAP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6756CB0)
#define PROTO_TASKTAGCONFIGMAP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67564A0)
#define PROTO_TASKTAGCONFIGMAP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6756990)
#define PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6756D10)
#define PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6756910)
#define PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6756F50)
#define PROTO_TASKTAGCONFIGMAP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67567D0)
#define PROTO_TASKTAGCONFIGMAP_WRITETO_OFFSET UNITYSDK_OFFSET(0x67565D0)
#define PROTO_TASKTAGCONFIGMAP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6756DE0)
#define PROTO_TASKTAGCONFIGMAP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6756510)
#define PROTO_TASKTAGCONFIGMAP__CTOR_OFFSET UNITYSDK_OFFSET(0x6757090)

namespace Proto
{
	inline static constexpr unsigned int TaskTagConfigMap_TypeDefinitionIndex = 31428;

	class TaskTagConfigMap : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(TaskTagConfigMap_TypeDefinitionIndex)->GetStaticField(0x16D88, 2);
		}
		static ::System::Object** StaticGet__map_taskTagConfigMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(TaskTagConfigMap_TypeDefinitionIndex)->GetStaticField(0x16D90, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TaskTagConfig*>* taskTagConfigMap_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::TaskTagConfigMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfigMap*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Proto::TaskTagConfigMap* Clone()
		{
			return ((::Proto::TaskTagConfigMap*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_CALCULATESIZE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TaskTagConfig*>* get_TaskTagConfigMap_()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::TaskTagConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_GET_TASKTAGCONFIGMAP__OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::TaskTagConfigMap*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::TaskTagConfigMap*&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::Proto::TaskTagConfigMap*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfigMap*&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom(::Proto::TaskTagConfigMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfigMap*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void DeepCopyfrom(::Proto::TaskTagConfigMap* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::TaskTagConfigMap*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::Proto::TaskTagConfigMap* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::TaskTagConfigMap*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Proto::TaskTagConfigMap* CreateInstance()
		{
			return ((::Proto::TaskTagConfigMap*(*)())((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_TASKTAGCONFIGMAP_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
