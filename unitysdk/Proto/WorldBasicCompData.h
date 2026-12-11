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

#define PROTO_WORLDBASICCOMPDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9FAE0)
#define PROTO_WORLDBASICCOMPDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7E9FDB0)
#define PROTO_WORLDBASICCOMPDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7E9F530)
#define PROTO_WORLDBASICCOMPDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7E9FB30)
#define PROTO_WORLDBASICCOMPDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9FD40)
#define PROTO_WORLDBASICCOMPDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7E9F480)
#define PROTO_WORLDBASICCOMPDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7E9F920)
#define PROTO_WORLDBASICCOMPDATA_GET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x7E9FB20)
#define PROTO_WORLDBASICCOMPDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9F7C0)
#define PROTO_WORLDBASICCOMPDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7E9FAF0)
#define PROTO_WORLDBASICCOMPDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7E9FC10)
#define PROTO_WORLDBASICCOMPDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9F550)
#define PROTO_WORLDBASICCOMPDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7E9F930)
#define PROTO_WORLDBASICCOMPDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7E9FA70)
#define PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7E9FA10)
#define PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7E9F610)
#define PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7E9F790)
#define PROTO_WORLDBASICCOMPDATA_SET_CREATETIME_OFFSET UNITYSDK_OFFSET(0x7E9F8E0)
#define PROTO_WORLDBASICCOMPDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7E9F8F0)
#define PROTO_WORLDBASICCOMPDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7E9FAB0)
#define PROTO_WORLDBASICCOMPDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7E9F570)
#define PROTO_WORLDBASICCOMPDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7E9F770)
#define PROTO_WORLDBASICCOMPDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7E9F720)

namespace Proto
{
	inline static constexpr unsigned int WorldBasicCompData_TypeDefinitionIndex = 27582;

	class WorldBasicCompData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(WorldBasicCompData_TypeDefinitionIndex)->GetStaticField(0x1FD80, 2);
		}
		::System::UInt64 createTime_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::WorldBasicCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBasicCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA__CTOR_1_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::WorldBasicCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBasicCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::Proto::WorldBasicCompData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBasicCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_CreateTime(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_SET_CREATETIME_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::WorldBasicCompData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::WorldBasicCompData*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::WorldBasicCompData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::WorldBasicCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::Proto::WorldBasicCompData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::WorldBasicCompData*&))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_GET_PARSER_OFFSET))();
		}

		::System::UInt64 get_CreateTime()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_GET_CREATETIME_OFFSET))(this);
		}

		::Proto::WorldBasicCompData* Clone()
		{
			return ((::Proto::WorldBasicCompData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::WorldBasicCompData* CreateInstance()
		{
			return ((::Proto::WorldBasicCompData*(*)())((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_WORLDBASICCOMPDATA_CALCULATESIZE_OFFSET))(this);
		}
	};
}
