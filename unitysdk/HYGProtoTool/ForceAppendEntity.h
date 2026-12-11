#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class GetSceneStrategy; }
namespace System { class String; }

#define HYGPROTOTOOL_FORCEAPPENDENTITY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD85F0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7CD7470)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7CD8290)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_CLONE_OFFSET UNITYSDK_OFFSET(0x7CD8120)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD7720)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7CD8040)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7CD7D40)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD7300)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_GET_FILENAME_OFFSET UNITYSDK_OFFSET(0x7CD86A0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x7CD88A0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7CD8460)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7CD76E0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7CD7D50)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD75B0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7CD7F20)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7CD7860)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7CD86C0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7CD7AB0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7CD7220)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_SET_FILENAME_OFFSET UNITYSDK_OFFSET(0x7CD7420)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x7CD7960)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7CD7970)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD88B0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7CD8470)
#define HYGPROTOTOOL_FORCEAPPENDENTITY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7CD79E0)
#define HYGPROTOTOOL_FORCEAPPENDENTITY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7CD7940)
#define HYGPROTOTOOL_FORCEAPPENDENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x7CD7980)
#define HYGPROTOTOOL_FORCEAPPENDENTITY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7CD86B0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int ForceAppendEntity_TypeDefinitionIndex = 38690;

	class ForceAppendEntity : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(ForceAppendEntity_TypeDefinitionIndex)->GetStaticField(0x15E60, 2);
		}
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x20
		::System::String* fileName_; // 0x28
		::System::Boolean isCreate_; // 0x30

		::System::Void _ctor(::HYGProtoTool::ForceAppendEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ForceAppendEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY__CTOR_1_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void set_FileName(::System::String* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_SET_FILENAME_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::ForceAppendEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ForceAppendEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_GET_PARSER_OFFSET))();
		}

		static ::HYGProtoTool::ForceAppendEntity* CreateInstance()
		{
			return ((::HYGProtoTool::ForceAppendEntity*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Boolean Equals(::HYGProtoTool::ForceAppendEntity* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::ForceAppendEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::ForceAppendEntity*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ForceAppendEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::HYGProtoTool::ForceAppendEntity* Clone()
		{
			return ((::HYGProtoTool::ForceAppendEntity*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::ForceAppendEntity*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::ForceAppendEntity*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::ForceAppendEntity* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::ForceAppendEntity*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_GET_ISCREATE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* get_FileName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_GET_FILENAME_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_TOSTRING_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_FORCEAPPENDENTITY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}
	};
}
