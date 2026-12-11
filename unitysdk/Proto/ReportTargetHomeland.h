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

#define PROTO_REPORTTARGETHOMELAND_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6730420)
#define PROTO_REPORTTARGETHOMELAND_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6730AF0)
#define PROTO_REPORTTARGETHOMELAND_CLEAR_OFFSET UNITYSDK_OFFSET(0x6730770)
#define PROTO_REPORTTARGETHOMELAND_CLONE_OFFSET UNITYSDK_OFFSET(0x6730510)
#define PROTO_REPORTTARGETHOMELAND_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6730440)
#define PROTO_REPORTTARGETHOMELAND_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6730920)
#define PROTO_REPORTTARGETHOMELAND_EQUALS_OFFSET UNITYSDK_OFFSET(0x6730D40)
#define PROTO_REPORTTARGETHOMELAND_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6730BB0)
#define PROTO_REPORTTARGETHOMELAND_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67308D0)
#define PROTO_REPORTTARGETHOMELAND_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6730430)
#define PROTO_REPORTTARGETHOMELAND_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67309C0)
#define PROTO_REPORTTARGETHOMELAND_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6730910)
#define PROTO_REPORTTARGETHOMELAND_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6730630)
#define PROTO_REPORTTARGETHOMELAND_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67303D0)
#define PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6730E60)
#define PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6730D50)
#define PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6730B70)
#define PROTO_REPORTTARGETHOMELAND_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x6730CD0)
#define PROTO_REPORTTARGETHOMELAND_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6730CE0)
#define PROTO_REPORTTARGETHOMELAND_WRITETO_OFFSET UNITYSDK_OFFSET(0x6730D10)
#define PROTO_REPORTTARGETHOMELAND__CCTOR_OFFSET UNITYSDK_OFFSET(0x6730800)
#define PROTO_REPORTTARGETHOMELAND__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67304F0)
#define PROTO_REPORTTARGETHOMELAND__CTOR_OFFSET UNITYSDK_OFFSET(0x6730730)

namespace Proto
{
	inline static constexpr unsigned int ReportTargetHomeland_TypeDefinitionIndex = 31318;

	class ReportTargetHomeland : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ReportTargetHomeland_TypeDefinitionIndex)->GetStaticField(0x168F0, 2);
		}
		::System::UInt32 sceneId_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::ReportTargetHomeland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetHomeland*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND__CTOR_1_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::ReportTargetHomeland*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ReportTargetHomeland*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_GET_SCENEID_OFFSET))(this);
		}

		static ::Proto::ReportTargetHomeland* CreateInstance()
		{
			return ((::Proto::ReportTargetHomeland*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_CREATEINSTANCE_OFFSET))();
		}

		::Proto::ReportTargetHomeland* Clone()
		{
			return ((::Proto::ReportTargetHomeland*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_CLONE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_GET_PARSER_OFFSET))();
		}

		::System::Void MergeFrom(::Proto::ReportTargetHomeland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetHomeland*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::ReportTargetHomeland*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetHomeland*&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ReportTargetHomeland* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ReportTargetHomeland*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::Proto::ReportTargetHomeland* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ReportTargetHomeland*))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_REPORTTARGETHOMELAND_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
