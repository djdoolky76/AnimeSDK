#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf { template <typename T> class FieldCodec_1; }
namespace Google::Protobuf::Collections { template <typename T> class RepeatedField_1; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class NpcStarWishConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x8124D90)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8124E80)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x8125080)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x8124650)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81242A0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81256E0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x8124FA0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8124AF0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_NPCSTARWISHCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x8124FC0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8124E40)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x8125460)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x8125290)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8124760)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81244A0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x8125580)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x8125960)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8125A80)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8124FD0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x8124C10)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x81249C0)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8124880)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x8124580)
#define HYGPROTOTOOL_ALLNPCSTARWISHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8124FB0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNpcStarWishConfig_TypeDefinitionIndex = 27746;

	class AllNpcStarWishConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarWishConfig*>** StaticGet__repeated_npcStarWishConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcStarWishConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllNpcStarWishConfig_TypeDefinitionIndex)->GetStaticField(0x13150, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNpcStarWishConfig_TypeDefinitionIndex)->GetStaticField(0x13158, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishConfig*>* npcStarWishConfigList_; // 0x20

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::AllNpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::HYGProtoTool::AllNpcStarWishConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllNpcStarWishConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::HYGProtoTool::AllNpcStarWishConfig* Clone()
		{
			return ((::HYGProtoTool::AllNpcStarWishConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CLONE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::AllNpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllNpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishConfig*>* get_NpcStarWishConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcStarWishConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_GET_NPCSTARWISHCONFIGLIST_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::AllNpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllNpcStarWishConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarWishConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllNpcStarWishConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllNpcStarWishConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void OnClone(::HYGProtoTool::AllNpcStarWishConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNpcStarWishConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNPCSTARWISHCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}
	};
}
