#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T1, typename T2> class MapField_2; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class Variant; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_ERASEWATCHER_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8139A80)
#define HYGPROTOTOOL_ERASEWATCHER_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x813A640)
#define HYGPROTOTOOL_ERASEWATCHER_CLEAR_OFFSET UNITYSDK_OFFSET(0x813A1F0)
#define HYGPROTOTOOL_ERASEWATCHER_CLONE_OFFSET UNITYSDK_OFFSET(0x813A860)
#define HYGPROTOTOOL_ERASEWATCHER_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8139F70)
#define HYGPROTOTOOL_ERASEWATCHER_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x813AC60)
#define HYGPROTOTOOL_ERASEWATCHER_EQUALS_OFFSET UNITYSDK_OFFSET(0x81397A0)
#define HYGPROTOTOOL_ERASEWATCHER_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813A520)
#define HYGPROTOTOOL_ERASEWATCHER_GET_ERASEWATCHERIDLIST_OFFSET UNITYSDK_OFFSET(0x8139B70)
#define HYGPROTOTOOL_ERASEWATCHER_GET_OVERWRITEMAP_OFFSET UNITYSDK_OFFSET(0x813AFC0)
#define HYGPROTOTOOL_ERASEWATCHER_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8139B30)
#define HYGPROTOTOOL_ERASEWATCHER_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x813AEA0)
#define HYGPROTOTOOL_ERASEWATCHER_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x813AA90)
#define HYGPROTOTOOL_ERASEWATCHER_ONCLONE_OFFSET UNITYSDK_OFFSET(0x813A970)
#define HYGPROTOTOOL_ERASEWATCHER_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x813A110)
#define HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8139D00)
#define HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81397B0)
#define HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x813A780)
#define HYGPROTOTOOL_ERASEWATCHER_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8139EC0)
#define HYGPROTOTOOL_ERASEWATCHER_WRITETO_OFFSET UNITYSDK_OFFSET(0x8139B80)
#define HYGPROTOTOOL_ERASEWATCHER__CCTOR_OFFSET UNITYSDK_OFFSET(0x813A3C0)
#define HYGPROTOTOOL_ERASEWATCHER__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81399F0)
#define HYGPROTOTOOL_ERASEWATCHER__CTOR_OFFSET UNITYSDK_OFFSET(0x8139900)
#define HYGPROTOTOOL_ERASEWATCHER___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x813A3B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int EraseWatcher_TypeDefinitionIndex = 27803;

	class EraseWatcher : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::System::UInt64>** StaticGet__repeated_eraseWatcherIdList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::System::UInt64>**)Il2CppClass::FromTypeDefinitionIndex(EraseWatcher_TypeDefinitionIndex)->GetStaticField(0x15E30, 2);
		}
		static ::System::Object** StaticGet__map_overwriteMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EraseWatcher_TypeDefinitionIndex)->GetStaticField(0x15E38, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(EraseWatcher_TypeDefinitionIndex)->GetStaticField(0x15E40, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* eraseWatcherIdList_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* overwriteMap_; // 0x28

		::System::Void _ctor(::HYGProtoTool::EraseWatcher* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EraseWatcher*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER__CTOR_1_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::EraseWatcher* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::EraseWatcher*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>* get_EraseWatcherIdList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::System::UInt64>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_GET_ERASEWATCHERIDLIST_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::EraseWatcher* CreateInstance()
		{
			return ((::HYGProtoTool::EraseWatcher*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_CREATEINSTANCE_OFFSET))();
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::EraseWatcher*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::EraseWatcher*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::HYGProtoTool::EraseWatcher* Clone()
		{
			return ((::HYGProtoTool::EraseWatcher*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::EraseWatcher* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EraseWatcher*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::EraseWatcher* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EraseWatcher*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::EraseWatcher*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::EraseWatcher*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>* get_OverwriteMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt64, ::Proto::Variant*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ERASEWATCHER_GET_OVERWRITEMAP_OFFSET))(this);
		}
	};
}
