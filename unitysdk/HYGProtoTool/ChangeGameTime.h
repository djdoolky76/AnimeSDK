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

#define HYGPROTOTOOL_CHANGEGAMETIME_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x70310C0)
#define HYGPROTOTOOL_CHANGEGAMETIME_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x70316B0)
#define HYGPROTOTOOL_CHANGEGAMETIME_CLEAR_OFFSET UNITYSDK_OFFSET(0x7030F80)
#define HYGPROTOTOOL_CHANGEGAMETIME_CLONE_OFFSET UNITYSDK_OFFSET(0x7031390)
#define HYGPROTOTOOL_CHANGEGAMETIME_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7030B30)
#define HYGPROTOTOOL_CHANGEGAMETIME_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7030D70)
#define HYGPROTOTOOL_CHANGEGAMETIME_EQUALS_OFFSET UNITYSDK_OFFSET(0x7031640)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_CHANGEMODE_OFFSET UNITYSDK_OFFSET(0x7031630)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_DELTADAYS_OFFSET UNITYSDK_OFFSET(0x7030AE0)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_DELTASECONDS_OFFSET UNITYSDK_OFFSET(0x7031610)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70309C0)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7031660)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICHOURS_OFFSET UNITYSDK_OFFSET(0x7031320)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICMINUTES_OFFSET UNITYSDK_OFFSET(0x7030B10)
#define HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICSECONDS_OFFSET UNITYSDK_OFFSET(0x7030B20)
#define HYGPROTOTOOL_CHANGEGAMETIME_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7032190)
#define HYGPROTOTOOL_CHANGEGAMETIME_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7031170)
#define HYGPROTOTOOL_CHANGEGAMETIME_ONCLONE_OFFSET UNITYSDK_OFFSET(0x70314E0)
#define HYGPROTOTOOL_CHANGEGAMETIME_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7030C60)
#define HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7032010)
#define HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7031A40)
#define HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x70308E0)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_CHANGEMODE_OFFSET UNITYSDK_OFFSET(0x7030AF0)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_DELTADAYS_OFFSET UNITYSDK_OFFSET(0x7031620)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_DELTASECONDS_OFFSET UNITYSDK_OFFSET(0x7030D60)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICHOURS_OFFSET UNITYSDK_OFFSET(0x7031650)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICMINUTES_OFFSET UNITYSDK_OFFSET(0x70316A0)
#define HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICSECONDS_OFFSET UNITYSDK_OFFSET(0x7031600)
#define HYGPROTOTOOL_CHANGEGAMETIME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7031270)
#define HYGPROTOTOOL_CHANGEGAMETIME_WRITETO_OFFSET UNITYSDK_OFFSET(0x7032430)
#define HYGPROTOTOOL_CHANGEGAMETIME__CCTOR_OFFSET UNITYSDK_OFFSET(0x7032360)
#define HYGPROTOTOOL_CHANGEGAMETIME__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7030D40)
#define HYGPROTOTOOL_CHANGEGAMETIME__CTOR_OFFSET UNITYSDK_OFFSET(0x7031330)
#define HYGPROTOTOOL_CHANGEGAMETIME___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7030B00)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ChangeGameTime_TypeDefinitionIndex = 35456;

	class ChangeGameTime : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ChangeGameTime_TypeDefinitionIndex)->GetStaticField(0x15D88, 2);
		}
		::System::Int32 deltaSeconds_; // 0x20
		::System::Int32 deltaDays_; // 0x24
		::System::UInt32 staticSeconds_; // 0x28
		::System::UInt32 staticHours_; // 0x2C
		::System::UInt32 staticMinutes_; // 0x30
		::System::Int32 changeMode_; // 0x34

		::System::Void _ctor(::HYGProtoTool::ChangeGameTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeGameTime*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME__CTOR_1_OFFSET))(this);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME__CCTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Int32 get_DeltaDays()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_DELTADAYS_OFFSET))(this);
		}

		::System::Void set_ChangeMode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_CHANGEMODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_StaticMinutes()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICMINUTES_OFFSET))(this);
		}

		::System::UInt32 get_StaticSeconds()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICSECONDS_OFFSET))(this);
		}

		static ::HYGProtoTool::ChangeGameTime* CreateInstance()
		{
			return ((::HYGProtoTool::ChangeGameTime*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_DeltaSeconds(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_DELTASECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ChangeGameTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeGameTime*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void MergeFrom(::HYGProtoTool::ChangeGameTime* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeGameTime*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_TOSTRING_OFFSET))(this);
		}

		::System::UInt32 get_StaticHours()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_STATICHOURS_OFFSET))(this);
		}

		::HYGProtoTool::ChangeGameTime* Clone()
		{
			return ((::HYGProtoTool::ChangeGameTime*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_CLONE_OFFSET))(this);
		}

		::System::Void set_StaticSeconds(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICSECONDS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 get_DeltaSeconds()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_DELTASECONDS_OFFSET))(this);
		}

		::System::Void set_DeltaDays(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_DELTADAYS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_ChangeMode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_CHANGEMODE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::ChangeGameTime* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ChangeGameTime*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_StaticHours(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICHOURS_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_GET_PARSER_OFFSET))();
		}

		::System::Void set_StaticMinutes(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_SET_STATICMINUTES_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ChangeGameTime*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ChangeGameTime*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::ChangeGameTime*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ChangeGameTime*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CHANGEGAMETIME_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
