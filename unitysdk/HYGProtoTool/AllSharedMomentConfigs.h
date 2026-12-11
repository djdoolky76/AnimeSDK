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
namespace HYGProtoTool { class SharedMomentConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81943D0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x8194D50)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CLEAR_OFFSET UNITYSDK_OFFSET(0x8193D50)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CLONE_OFFSET UNITYSDK_OFFSET(0x8194480)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x8193FB0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x8194AD0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_EQUALS_OFFSET UNITYSDK_OFFSET(0x8194AC0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8193C30)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_MOMENTCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x8194290)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x8193F60)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81948F0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81946B0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_ONCLONE_OFFSET UNITYSDK_OFFSET(0x8194590)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81941B0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81937E0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81947D0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x8193B50)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8194FF0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_WRITETO_OFFSET UNITYSDK_OFFSET(0x8194E70)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CCTOR_OFFSET UNITYSDK_OFFSET(0x81942A0)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CTOR_1_OFFSET UNITYSDK_OFFSET(0x8193A80)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CTOR_OFFSET UNITYSDK_OFFSET(0x8193940)
#define HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x8193FA0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllSharedMomentConfigs_TypeDefinitionIndex = 28027;

	class AllSharedMomentConfigs : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SharedMomentConfig*>** StaticGet__repeated_momentConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::SharedMomentConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllSharedMomentConfigs_TypeDefinitionIndex)->GetStaticField(0x18630, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllSharedMomentConfigs_TypeDefinitionIndex)->GetStaticField(0x18638, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentConfig*>* momentConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllSharedMomentConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::HYGProtoTool::AllSharedMomentConfigs* CreateInstance()
		{
			return ((::HYGProtoTool::AllSharedMomentConfigs*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CREATEINSTANCE_OFFSET))();
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentConfig*>* get_MomentConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::SharedMomentConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_MOMENTCONFIGLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::AllSharedMomentConfigs* Clone()
		{
			return ((::HYGProtoTool::AllSharedMomentConfigs*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::AllSharedMomentConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllSharedMomentConfigs*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllSharedMomentConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Boolean Equals(::HYGProtoTool::AllSharedMomentConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllSharedMomentConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::AllSharedMomentConfigs*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentConfigs*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllSharedMomentConfigs* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllSharedMomentConfigs*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLSHAREDMOMENTCONFIGS_TOSTRING_OFFSET))(this);
		}
	};
}
