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

#define PROTO_CHANGENPCRESIDENTSDATA_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C0BD80)
#define PROTO_CHANGENPCRESIDENTSDATA_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C0BE00)
#define PROTO_CHANGENPCRESIDENTSDATA_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C0BCD0)
#define PROTO_CHANGENPCRESIDENTSDATA_CLONE_OFFSET UNITYSDK_OFFSET(0x7C0C660)
#define PROTO_CHANGENPCRESIDENTSDATA_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C0C4A0)
#define PROTO_CHANGENPCRESIDENTSDATA_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C0C360)
#define PROTO_CHANGENPCRESIDENTSDATA_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C0BD70)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_ANCHORENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7C0BCA0)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C0BB20)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_ISREANCHOR_OFFSET UNITYSDK_OFFSET(0x7C0C460)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_MOVEINNPCID_OFFSET UNITYSDK_OFFSET(0x7C0BCB0)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_MOVEOUTNPCID_OFFSET UNITYSDK_OFFSET(0x7C0BDE0)
#define PROTO_CHANGENPCRESIDENTSDATA_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C0C470)
#define PROTO_CHANGENPCRESIDENTSDATA_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C0C530)
#define PROTO_CHANGENPCRESIDENTSDATA_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C0BC40)
#define PROTO_CHANGENPCRESIDENTSDATA_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C0C6E0)
#define PROTO_CHANGENPCRESIDENTSDATA_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C0BD90)
#define PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C0C800)
#define PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C0BFE0)
#define PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C0BAF0)
#define PROTO_CHANGENPCRESIDENTSDATA_SET_ANCHORENTITYGUID_OFFSET UNITYSDK_OFFSET(0x7C0C8C0)
#define PROTO_CHANGENPCRESIDENTSDATA_SET_ISREANCHOR_OFFSET UNITYSDK_OFFSET(0x7C0BDF0)
#define PROTO_CHANGENPCRESIDENTSDATA_SET_MOVEINNPCID_OFFSET UNITYSDK_OFFSET(0x7C0C450)
#define PROTO_CHANGENPCRESIDENTSDATA_SET_MOVEOUTNPCID_OFFSET UNITYSDK_OFFSET(0x7C0BCC0)
#define PROTO_CHANGENPCRESIDENTSDATA_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C0C2D0)
#define PROTO_CHANGENPCRESIDENTSDATA_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C0C420)
#define PROTO_CHANGENPCRESIDENTSDATA__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C0C8D0)
#define PROTO_CHANGENPCRESIDENTSDATA__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C0C300)
#define PROTO_CHANGENPCRESIDENTSDATA__CTOR_OFFSET UNITYSDK_OFFSET(0x7C0BC80)

namespace Proto
{
	inline static constexpr unsigned int ChangeNpcResidentsData_TypeDefinitionIndex = 38254;

	class ChangeNpcResidentsData : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeNpcResidentsData_TypeDefinitionIndex)->GetStaticField(0x13310, 2);
		}
		::System::UInt32 moveInNpcId_; // 0x20
		::System::Boolean isReAnchor_; // 0x24
		::System::Byte _padding0[0x3];
		::System::UInt32 moveOutNpcId_; // 0x28
		::System::Byte _padding1[0x4];
		::System::UInt64 anchorEntityGuid_; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::ChangeNpcResidentsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsData*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::ChangeNpcResidentsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsData*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt64 get_AnchorEntityGuid()
		{
			return ((::System::UInt64(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_ANCHORENTITYGUID_OFFSET))(this);
		}

		::System::UInt32 get_MoveInNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_MOVEINNPCID_OFFSET))(this);
		}

		::System::Void set_MoveOutNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_SET_MOVEOUTNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::Proto::ChangeNpcResidentsData* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::ChangeNpcResidentsData*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::Proto::ChangeNpcResidentsData*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::ChangeNpcResidentsData*&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::UInt32 get_MoveOutNpcId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_MOVEOUTNPCID_OFFSET))(this);
		}

		::System::Void set_IsReAnchor(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_SET_ISREANCHOR_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::Proto::ChangeNpcResidentsData* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsData*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_MoveInNpcId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_SET_MOVEINNPCID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_IsReAnchor()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_ISREANCHOR_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_GET_PARSER_OFFSET))();
		}

		static ::Proto::ChangeNpcResidentsData* CreateInstance()
		{
			return ((::Proto::ChangeNpcResidentsData*(*)())((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Proto::ChangeNpcResidentsData* Clone()
		{
			return ((::Proto::ChangeNpcResidentsData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void set_AnchorEntityGuid(::System::UInt64 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_SET_ANCHORENTITYGUID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void OnClone(::Proto::ChangeNpcResidentsData*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::ChangeNpcResidentsData*&))((::PBYTE)hIl2Cpp + PROTO_CHANGENPCRESIDENTSDATA_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
