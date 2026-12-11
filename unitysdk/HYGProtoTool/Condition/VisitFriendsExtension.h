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

#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0xA28F730)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0xA28F2F0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CLEAR_OFFSET UNITYSDK_OFFSET(0xA28E760)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CLONE_OFFSET UNITYSDK_OFFSET(0xA28EEE0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA28F7F0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0xA28ED00)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_EQUALS_OFFSET UNITYSDK_OFFSET(0xA28F570)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA28F230)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_ISDAILYUNIQUE_OFFSET UNITYSDK_OFFSET(0xA28F7E0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_PARSER_OFFSET UNITYSDK_OFFSET(0xA28F580)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0xA28EB30)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_MERGEFROM_OFFSET UNITYSDK_OFFSET(0xA28EA60)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_ONCLONE_OFFSET UNITYSDK_OFFSET(0xA28EFF0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0xA28F150)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0xA28E890)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0xA28F430)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0xA28F900)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_SET_ISDAILYUNIQUE_OFFSET UNITYSDK_OFFSET(0xA28EA50)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA28E9A0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_WRITETO_OFFSET UNITYSDK_OFFSET(0xA28F5B0)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CCTOR_OFFSET UNITYSDK_OFFSET(0xA28F390)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0xA28F110)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CTOR_OFFSET UNITYSDK_OFFSET(0xA28EB10)
#define HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0xA28F8F0)

namespace HYGProtoTool::Condition
{
	inline static constexpr unsigned int VisitFriendsExtension_TypeDefinitionIndex = 24379;

	class VisitFriendsExtension : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(VisitFriendsExtension_TypeDefinitionIndex)->GetStaticField(0xA0E8, 2);
		}
		::System::Boolean isDailyUnique_; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CTOR_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1(::HYGProtoTool::Condition::VisitFriendsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::VisitFriendsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_TOSTRING_OFFSET))(this);
		}

		::System::Void set_IsDailyUnique(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_SET_ISDAILYUNIQUE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom(::HYGProtoTool::Condition::VisitFriendsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::VisitFriendsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::Condition::VisitFriendsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::VisitFriendsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::Condition::VisitFriendsExtension* Clone()
		{
			return ((::HYGProtoTool::Condition::VisitFriendsExtension*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CLONE_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::Condition::VisitFriendsExtension*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::Condition::VisitFriendsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::Condition::VisitFriendsExtension*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::Condition::VisitFriendsExtension*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::Condition::VisitFriendsExtension* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::Condition::VisitFriendsExtension*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean get_IsDailyUnique()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_GET_ISDAILYUNIQUE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::HYGProtoTool::Condition::VisitFriendsExtension* CreateInstance()
		{
			return ((::HYGProtoTool::Condition::VisitFriendsExtension*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CONDITION_VISITFRIENDSEXTENSION_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
