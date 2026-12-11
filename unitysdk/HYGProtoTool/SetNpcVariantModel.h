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

#define HYGPROTOTOOL_SETNPCVARIANTMODEL_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6C78C70)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6C790D0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_CLEAR_OFFSET UNITYSDK_OFFSET(0x6C78F90)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_CLONE_OFFSET UNITYSDK_OFFSET(0x6C793A0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C79AC0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6C78DA0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_EQUALS_OFFSET UNITYSDK_OFFSET(0x6C79270)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C799A0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C78D90)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6C796B0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x6C796A0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6C79CB0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C794D0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6C79280)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6C797D0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6C789D0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6C78780)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6C798C0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_SET_NPCCFGID_OFFSET UNITYSDK_OFFSET(0x6C798B0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_SET_VARIANTMODELID_OFFSET UNITYSDK_OFFSET(0x6C79CA0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C79BF0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL_WRITETO_OFFSET UNITYSDK_OFFSET(0x6C78AF0)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL__CCTOR_OFFSET UNITYSDK_OFFSET(0x6C79700)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6C78D70)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL__CTOR_OFFSET UNITYSDK_OFFSET(0x6C78D20)
#define HYGPROTOTOOL_SETNPCVARIANTMODEL___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6C796F0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int SetNpcVariantModel_TypeDefinitionIndex = 34008;

	class SetNpcVariantModel : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(SetNpcVariantModel_TypeDefinitionIndex)->GetStaticField(0x15F80, 2);
		}
		::System::UInt32 variantModelId_; // 0x20
		::System::UInt32 npcCfgId_; // 0x24

		::System::Void _ctor(::HYGProtoTool::SetNpcVariantModel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcVariantModel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL__CTOR_1_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::UInt32 get_NpcCfgId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_NPCCFGID_OFFSET))(this);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::SetNpcVariantModel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcVariantModel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::SetNpcVariantModel* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::SetNpcVariantModel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::SetNpcVariantModel*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcVariantModel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::HYGProtoTool::SetNpcVariantModel* Clone()
		{
			return ((::HYGProtoTool::SetNpcVariantModel*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_CLONE_OFFSET))(this);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::UInt32 get_VariantModelId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_VARIANTMODELID_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_PARSER_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::SetNpcVariantModel*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::SetNpcVariantModel*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void set_NpcCfgId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_SET_NPCCFGID_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		static ::HYGProtoTool::SetNpcVariantModel* CreateInstance()
		{
			return ((::HYGProtoTool::SetNpcVariantModel*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_CREATEINSTANCE_OFFSET))();
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_TOSTRING_OFFSET))(this);
		}

		::System::Void set_VariantModelId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_SET_VARIANTMODELID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::HYGProtoTool::SetNpcVariantModel* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::SetNpcVariantModel*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_SETNPCVARIANTMODEL_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
