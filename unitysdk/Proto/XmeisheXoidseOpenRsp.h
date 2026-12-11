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
namespace Proto { class RewardItems; }
namespace System { class Object; }
namespace System { class String; }

#define PROTO_XMEISHEXOIDSEOPENRSP_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA3850)
#define PROTO_XMEISHEXOIDSEOPENRSP_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6FA3400)
#define PROTO_XMEISHEXOIDSEOPENRSP_CLEAR_OFFSET UNITYSDK_OFFSET(0x6FA3580)
#define PROTO_XMEISHEXOIDSEOPENRSP_CLONE_OFFSET UNITYSDK_OFFSET(0x6FA3690)
#define PROTO_XMEISHEXOIDSEOPENRSP_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA3860)
#define PROTO_XMEISHEXOIDSEOPENRSP_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6FA3A90)
#define PROTO_XMEISHEXOIDSEOPENRSP_EQUALS_OFFSET UNITYSDK_OFFSET(0x6FA3D10)
#define PROTO_XMEISHEXOIDSEOPENRSP_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA30C0)
#define PROTO_XMEISHEXOIDSEOPENRSP_GET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6FA3D60)
#define PROTO_XMEISHEXOIDSEOPENRSP_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6FA3D20)
#define PROTO_XMEISHEXOIDSEOPENRSP_GET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FA3680)
#define PROTO_XMEISHEXOIDSEOPENRSP_GET_REWARDMAP_OFFSET UNITYSDK_OFFSET(0x6FA3CF0)
#define PROTO_XMEISHEXOIDSEOPENRSP_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6FA3A20)
#define PROTO_XMEISHEXOIDSEOPENRSP_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA31E0)
#define PROTO_XMEISHEXOIDSEOPENRSP_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6FA3720)
#define PROTO_XMEISHEXOIDSEOPENRSP_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6FA3960)
#define PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6FA3310)
#define PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6FA3DA0)
#define PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6FA3CA0)
#define PROTO_XMEISHEXOIDSEOPENRSP_SET_ITEMCFGID_OFFSET UNITYSDK_OFFSET(0x6FA3CE0)
#define PROTO_XMEISHEXOIDSEOPENRSP_SET_RETCODE_OFFSET UNITYSDK_OFFSET(0x6FA3D00)
#define PROTO_XMEISHEXOIDSEOPENRSP_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6FA3C70)
#define PROTO_XMEISHEXOIDSEOPENRSP_WRITETO_OFFSET UNITYSDK_OFFSET(0x6FA3D70)
#define PROTO_XMEISHEXOIDSEOPENRSP__CCTOR_OFFSET UNITYSDK_OFFSET(0x6FA2F80)
#define PROTO_XMEISHEXOIDSEOPENRSP__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6FA3790)
#define PROTO_XMEISHEXOIDSEOPENRSP__CTOR_OFFSET UNITYSDK_OFFSET(0x6FA39B0)

namespace Proto
{
	inline static constexpr unsigned int XmeisheXoidseOpenRsp_TypeDefinitionIndex = 35141;

	class XmeisheXoidseOpenRsp : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseOpenRsp_TypeDefinitionIndex)->GetStaticField(0x1A5B8, 2);
		}
		static ::System::Object** StaticGet__map_rewardMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(XmeisheXoidseOpenRsp_TypeDefinitionIndex)->GetStaticField(0x1A5C0, 2);
		}
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::RewardItems*>* rewardMap_; // 0x20
		::System::Int32 retcode_; // 0x28
		::System::UInt32 itemCfgId_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::Proto::XmeisheXoidseOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Int32 get_Retcode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_GET_RETCODE_OFFSET))(this);
		}

		::Proto::XmeisheXoidseOpenRsp* Clone()
		{
			return ((::Proto::XmeisheXoidseOpenRsp*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_CLONE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Proto::XmeisheXoidseOpenRsp* CreateInstance()
		{
			return ((::Proto::XmeisheXoidseOpenRsp*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_CREATEINSTANCE_OFFSET))();
		}

		::System::Void MergeFrom_1(::Proto::XmeisheXoidseOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::Proto::XmeisheXoidseOpenRsp*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::System::Void OnCreateInstance(::Proto::XmeisheXoidseOpenRsp*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::Proto::XmeisheXoidseOpenRsp*&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_ItemCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_SET_ITEMCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::RewardItems*>* get_RewardMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::Proto::RewardItems*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_GET_REWARDMAP_OFFSET))(this);
		}

		::System::Void set_Retcode(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_SET_RETCODE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::Proto::XmeisheXoidseOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::Proto::XmeisheXoidseOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean Equals(::Proto::XmeisheXoidseOpenRsp* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::Proto::XmeisheXoidseOpenRsp*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_GET_PARSER_OFFSET))();
		}

		::System::UInt32 get_ItemCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_GET_ITEMCFGID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + PROTO_XMEISHEXOIDSEOPENRSP_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
