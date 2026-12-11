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

#define HYGPROTOTOOL_SENDLETTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x64F0170)
#define HYGPROTOTOOL_SENDLETTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x64F0A80)
#define HYGPROTOTOOL_SENDLETTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x64EFA80)
#define HYGPROTOTOOL_SENDLETTER_CLONE_OFFSET UNITYSDK_OFFSET(0x64F0770)
#define HYGPROTOTOOL_SENDLETTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EFDC0)
#define HYGPROTOTOOL_SENDLETTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x64EF7B0)
#define HYGPROTOTOOL_SENDLETTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x64EF680)
#define HYGPROTOTOOL_SENDLETTER_GET_CANREPEATEDSEND_OFFSET UNITYSDK_OFFSET(0x64F0BB0)
#define HYGPROTOTOOL_SENDLETTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EFBC0)
#define HYGPROTOTOOL_SENDLETTER_GET_LETTERID_OFFSET UNITYSDK_OFFSET(0x64F0930)
#define HYGPROTOTOOL_SENDLETTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x64F08F0)
#define HYGPROTOTOOL_SENDLETTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x64F05A0)
#define HYGPROTOTOOL_SENDLETTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F0220)
#define HYGPROTOTOOL_SENDLETTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x64EF690)
#define HYGPROTOTOOL_SENDLETTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x64EFCE0)
#define HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x64F0960)
#define HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x64F02E0)
#define HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x64EFF10)
#define HYGPROTOTOOL_SENDLETTER_SET_CANREPEATEDSEND_OFFSET UNITYSDK_OFFSET(0x64F0940)
#define HYGPROTOTOOL_SENDLETTER_SET_LETTERID_OFFSET UNITYSDK_OFFSET(0x64EFA70)
#define HYGPROTOTOOL_SENDLETTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F04F0)
#define HYGPROTOTOOL_SENDLETTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x64EFFF0)
#define HYGPROTOTOOL_SENDLETTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x64EF9A0)
#define HYGPROTOTOOL_SENDLETTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x64F08A0)
#define HYGPROTOTOOL_SENDLETTER__CTOR_OFFSET UNITYSDK_OFFSET(0x64EFEF0)
#define HYGPROTOTOOL_SENDLETTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x64F0950)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SendLetter_TypeDefinitionIndex = 29946;

	class SendLetter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SendLetter_TypeDefinitionIndex)->GetStaticField(0x15208, 2);
		}
		::System::Boolean canRepeatedSend_; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 letterId_; // 0x24

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::SendLetter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SendLetter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::HYGProtoTool::SendLetter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SendLetter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::SendLetter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SendLetter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void set_LetterId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_SET_LETTERID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SendLetter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SendLetter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_GET_DESCRIPTOR_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SendLetter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SendLetter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::HYGProtoTool::SendLetter* CreateInstance()
		{
			return ((::HYGProtoTool::SendLetter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::SendLetter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SendLetter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::SendLetter* Clone()
		{
			return ((::HYGProtoTool::SendLetter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_LetterId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_GET_LETTERID_OFFSET))(this);
		}

		::System::Void set_CanRepeatedSend(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_SET_CANREPEATEDSEND_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_CanRepeatedSend()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SENDLETTER_GET_CANREPEATEDSEND_OFFSET))(this);
		}
	};
}
