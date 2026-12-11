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
namespace HYGProtoTool { class NpcSpawnConfig; }
namespace System { class String; }

#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x81DF1C0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x81DF390)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CLEAR_OFFSET UNITYSDK_OFFSET(0x81DE320)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CLONE_OFFSET UNITYSDK_OFFSET(0x81DE920)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DEB50)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x81DE0A0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_EQUALS_OFFSET UNITYSDK_OFFSET(0x81DEE30)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DEF20)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_NPCSPAWNCONFIGLIST_OFFSET UNITYSDK_OFFSET(0x81DF4B0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x81DE8E0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x81DF4D0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DF270)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_ONCLONE_OFFSET UNITYSDK_OFFSET(0x81DEA30)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x81DED50)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x81DE530)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x81DE7C0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x81DEE40)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DDFF0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_WRITETO_OFFSET UNITYSDK_OFFSET(0x81DF040)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CCTOR_OFFSET UNITYSDK_OFFSET(0x81DE690)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CTOR_1_OFFSET UNITYSDK_OFFSET(0x81DDF20)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CTOR_OFFSET UNITYSDK_OFFSET(0x81DDDE0)
#define HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x81DF4C0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int AllNoOwnerNpcSpawnConfig_TypeDefinitionIndex = 28178;

	class AllNoOwnerNpcSpawnConfig : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSpawnConfig*>** StaticGet__repeated_npcSpawnConfigList_codec()
		{
			return (::Google::Protobuf::FieldCodec_1<::HYGProtoTool::NpcSpawnConfig*>**)Il2CppClass::FromTypeDefinitionIndex(AllNoOwnerNpcSpawnConfig_TypeDefinitionIndex)->GetStaticField(0x13130, 2);
		}
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(AllNoOwnerNpcSpawnConfig_TypeDefinitionIndex)->GetStaticField(0x13138, 2);
		}
		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnConfig*>* npcSpawnConfigList_; // 0x20

		::System::Void _ctor(::HYGProtoTool::AllNoOwnerNpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNoOwnerNpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG__CTOR_1_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_TOSTRING_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::AllNoOwnerNpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNoOwnerNpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_PARSER_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::AllNoOwnerNpcSpawnConfig* Clone()
		{
			return ((::HYGProtoTool::AllNoOwnerNpcSpawnConfig*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CLONE_OFFSET))(this);
		}

		static ::HYGProtoTool::AllNoOwnerNpcSpawnConfig* CreateInstance()
		{
			return ((::HYGProtoTool::AllNoOwnerNpcSpawnConfig*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CREATEINSTANCE_OFFSET))();
		}

		::System::Boolean Equals(::HYGProtoTool::AllNoOwnerNpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::AllNoOwnerNpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::AllNoOwnerNpcSpawnConfig*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNoOwnerNpcSpawnConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::AllNoOwnerNpcSpawnConfig*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::AllNoOwnerNpcSpawnConfig*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::HYGProtoTool::AllNoOwnerNpcSpawnConfig* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::AllNoOwnerNpcSpawnConfig*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_CALCULATESIZE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnConfig*>* get_NpcSpawnConfigList()
		{
			return ((::Google::Protobuf::Collections::RepeatedField_1<::HYGProtoTool::NpcSpawnConfig*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_GET_NPCSPAWNCONFIGLIST_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_ALLNOOWNERNPCSPAWNCONFIG_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}
	};
}
