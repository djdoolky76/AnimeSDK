#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/ItemChangeContextFilter_FilterOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class FilterByTask; }
namespace HYGProtoTool { class FilterByTracker; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x67CE810)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x67CF6F0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLEARFILTER_OFFSET UNITYSDK_OFFSET(0x67CF840)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLEAR_OFFSET UNITYSDK_OFFSET(0x67CE4B0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLONE_OFFSET UNITYSDK_OFFSET(0x67CF600)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CE960)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x67CE360)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_EQUALS_OFFSET UNITYSDK_OFFSET(0x67CE340)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_BYTASK_OFFSET UNITYSDK_OFFSET(0x67CE2F0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_BYTRACKER_OFFSET UNITYSDK_OFFSET(0x67CE2C0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CED90)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_FILTERCASE_OFFSET UNITYSDK_OFFSET(0x67CE350)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x67CEBF0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x67CF2A0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CF080)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x67CF510)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x67CEB30)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x67CEE50)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x67CE140)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x67CECE0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_SET_BYTASK_OFFSET UNITYSDK_OFFSET(0x67CE670)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_SET_BYTRACKER_OFFSET UNITYSDK_OFFSET(0x67CE650)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67CEC30)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_WRITETO_OFFSET UNITYSDK_OFFSET(0x67CE690)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CCTOR_OFFSET UNITYSDK_OFFSET(0x67CF470)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x67CE8C0)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CTOR_OFFSET UNITYSDK_OFFSET(0x67CE320)
#define HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x67CEC20)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ItemChangeContextFilter_TypeDefinitionIndex = 26547;

	class ItemChangeContextFilter : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ItemChangeContextFilter_TypeDefinitionIndex)->GetStaticField(0x10FA8, 2);
		}
		::System::Object* filter_; // 0x20
		::HYGProtoTool::ItemChangeContextFilter_FilterOneofCase filterCase_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::ItemChangeContextFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER__CCTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::ItemChangeContextFilter* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::HYGProtoTool::ItemChangeContextFilter_FilterOneofCase get_FilterCase()
		{
			return ((::HYGProtoTool::ItemChangeContextFilter_FilterOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_FILTERCASE_OFFSET))(this);
		}

		::HYGProtoTool::FilterByTask* get_ByTask()
		{
			return ((::HYGProtoTool::FilterByTask*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_BYTASK_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ItemChangeContextFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::FilterByTracker* get_ByTracker()
		{
			return ((::HYGProtoTool::FilterByTracker*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_BYTRACKER_OFFSET))(this);
		}

		::System::Void set_ByTask(::HYGProtoTool::FilterByTask* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTask*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_SET_BYTASK_OFFSET))(this, E195662459BB85EA);
		}

		static ::HYGProtoTool::ItemChangeContextFilter* CreateInstance()
		{
			return ((::HYGProtoTool::ItemChangeContextFilter*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void set_ByTracker(::HYGProtoTool::FilterByTracker* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FilterByTracker*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_SET_BYTRACKER_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom(::HYGProtoTool::ItemChangeContextFilter* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilter*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ItemChangeContextFilter*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ItemChangeContextFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::ItemChangeContextFilter*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ItemChangeContextFilter*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::ItemChangeContextFilter* Clone()
		{
			return ((::HYGProtoTool::ItemChangeContextFilter*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLONE_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void ClearFilter()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ITEMCHANGECONTEXTFILTER_CLEARFILTER_OFFSET))(this);
		}
	};
}
