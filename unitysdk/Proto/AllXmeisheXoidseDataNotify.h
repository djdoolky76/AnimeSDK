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
namespace Proto { class XmeisheXoidsePeriodData; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7C59390)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7C59940)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7C590C0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x7C59BB0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C59620)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7C58EB0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7C594E0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C59A50)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_ITEMCFGIDTODATAMAP_OFFSET UNITYSDK_OFFSET(0x7C59A30)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7C59400)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x7C59A40)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7C594F0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C59470)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7C592F0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7C593B0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7C59720)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7C597F0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7C59B70)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x7C593A0)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7C59440)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7C59360)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7C59C40)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7C59230)
#define PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x7C591C0)

namespace Proto
{
	inline static constexpr unsigned int AllXmeisheXoidseDataNotify_TypeDefinitionIndex = 38440;

	class AllXmeisheXoidseDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::System::Object** StaticGet__map_itemCfgIdToDataMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(AllXmeisheXoidseDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A168, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllXmeisheXoidseDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A170, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidsePeriodData*>* itemCfgIdToDataMap_; // 0x20
		::System::UInt32 seasonId_; // 0x28

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::AllXmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllXmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void DeepCopyfrom(::Proto::AllXmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllXmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::AllXmeisheXoidseDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllXmeisheXoidseDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		static ::System::Void OnCreateInstance(::Proto::AllXmeisheXoidseDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::AllXmeisheXoidseDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom(::Proto::AllXmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::AllXmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::AllXmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::AllXmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Proto::AllXmeisheXoidseDataNotify* CreateInstance()
		{
			return ((::Proto::AllXmeisheXoidseDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidsePeriodData*>* get_ItemCfgIdToDataMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::XmeisheXoidsePeriodData*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_ITEMCFGIDTODATAMAP_OFFSET))(this);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_SEASONID_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::AllXmeisheXoidseDataNotify* Clone()
		{
			return ((::Proto::AllXmeisheXoidseDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_ALLXMEISHEXOIDSEDATANOTIFY_CLONE_OFFSET))(this);
		}
	};
}
