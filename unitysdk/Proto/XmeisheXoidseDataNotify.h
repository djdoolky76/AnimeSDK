#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace Proto { class XmeisheXoidsePeriodData; }
namespace System { class String; }

#define PROTO_XMEISHEXOIDSEDATANOTIFY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x72EACA0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x72EA310)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_CLEAR_OFFSET UNITYSDK_OFFSET(0x72EA770)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_CLONE_OFFSET UNITYSDK_OFFSET(0x72EB0B0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EAAA0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x72EA570)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_EQUALS_OFFSET UNITYSDK_OFFSET(0x72EA300)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_DATA_OFFSET UNITYSDK_OFFSET(0x72EA8F0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EB150)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x72EA8B0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x72EA8D0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x72EAC50)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_GET_SEASONID_OFFSET UNITYSDK_OFFSET(0x72EB310)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x72EB270)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EA900)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x72EAA30)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x72EA450)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x72EACE0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x72EAE00)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x72EB320)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_SET_DATA_OFFSET UNITYSDK_OFFSET(0x72EA8E0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_SET_ISALLCOLLECTED_OFFSET UNITYSDK_OFFSET(0x72EB140)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x72EAC90)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_SET_SEASONID_OFFSET UNITYSDK_OFFSET(0x72EA8C0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x72EA2D0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY_WRITETO_OFFSET UNITYSDK_OFFSET(0x72EACB0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY__CCTOR_OFFSET UNITYSDK_OFFSET(0x72EA4A0)
#define PROTO_XMEISHEXOIDSEDATANOTIFY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x72EAB50)
#define PROTO_XMEISHEXOIDSEDATANOTIFY__CTOR_OFFSET UNITYSDK_OFFSET(0x72EAB70)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseDataNotify_TypeDefinitionIndex = 37018;

	class XmeisheXoidseDataNotify : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseDataNotify_TypeDefinitionIndex)->GetStaticField(0x1A598, 2);
		}
		::Proto::XmeisheXoidsePeriodData* data_; // 0x20
		::System::UInt32 seasonId_; // 0x28
		::System::UInt32 itemCfgId_; // 0x2C
		::System::Boolean isAllCollected_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::Proto::XmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_CALCULATESIZE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseDataNotify*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsAllCollected()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_ISALLCOLLECTED_OFFSET))(this);
		}

		::System::Void set_SeasonId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_SET_SEASONID_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void set_Data(::Proto::XmeisheXoidsePeriodData* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidsePeriodData*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_SET_DATA_OFFSET))(this, E195662459BB85EA);
		}

		::Proto::XmeisheXoidsePeriodData* get_Data()
		{
			return ((::Proto::XmeisheXoidsePeriodData*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_DATA_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseDataNotify*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseDataNotify*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Proto::XmeisheXoidseDataNotify* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseDataNotify*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_CREATEINSTANCE_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_PARSER_OFFSET))();
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::Proto::XmeisheXoidseDataNotify* Clone()
		{
			return ((::Proto::XmeisheXoidseDataNotify*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_CLONE_OFFSET))(this);
		}

		::System::Void set_IsAllCollected(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_SET_ISALLCOLLECTED_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidseDataNotify* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseDataNotify*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::UInt32 get_SeasonId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_GET_SEASONID_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEDATANOTIFY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
