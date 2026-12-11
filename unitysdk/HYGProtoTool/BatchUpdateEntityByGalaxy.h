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
namespace HYGProtoTool { class GetSceneStrategy; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7507490)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7507FB0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7506A20)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CLONE_OFFSET UNITYSDK_OFFSET(0x7507750)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7507560)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7507090)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_EQUALS_OFFSET UNITYSDK_OFFSET(0x75068F0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7506900)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_GALAXYFILENAMEMAP_OFFSET UNITYSDK_OFFSET(0x7506C20)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x7507720)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7507550)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x7506C10)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x7507360)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7507370)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7506DA0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7506C30)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7506F70)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7506810)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7507A30)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7507C60)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x75073B0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x7507730)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_IGNOREINSTANCEID_OFFSET UNITYSDK_OFFSET(0x7507540)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_ISCREATE_OFFSET UNITYSDK_OFFSET(0x75082B0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET UNITYSDK_OFFSET(0x7507710)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x75072B0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7508130)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7507920)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7507860)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CTOR_OFFSET UNITYSDK_OFFSET(0x75076C0)
#define HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7507740)

namespace HYGProtoTool
{
	inline static constexpr unsigned int BatchUpdateEntityByGalaxy_TypeDefinitionIndex = 37886;

	class BatchUpdateEntityByGalaxy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15D70, 2);
		}
		static ::System::Object** StaticGet__map_galaxyFilenameMap_codec()
		{
			return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BatchUpdateEntityByGalaxy_TypeDefinitionIndex)->GetStaticField(0x15D78, 2);
		}
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x20
		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* galaxyFilenameMap_; // 0x28
		::System::Boolean isIgnoreCreateWhenGridConflict_; // 0x30
		::System::Boolean ignoreInstanceId_; // 0x31
		::System::Boolean isCreate_; // 0x32

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::BatchUpdateEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::BatchUpdateEntityByGalaxy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::BatchUpdateEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Boolean Equals(::HYGProtoTool::BatchUpdateEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean get_IsCreate()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_ISCREATE_OFFSET))(this);
		}

		::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>* get_GalaxyFilenameMap()
		{
			return ((::Google::Protobuf::Collections::MapField_2<::System::UInt32, ::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_GALAXYFILENAMEMAP_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::BatchUpdateEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::BatchUpdateEntityByGalaxy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntityByGalaxy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_TOSTRING_OFFSET))(this);
		}

		::System::Boolean get_IsIgnoreCreateWhenGridConflict()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_PARSER_OFFSET))();
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IgnoreInstanceId(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_IGNOREINSTANCEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::BatchUpdateEntityByGalaxy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::BatchUpdateEntityByGalaxy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Boolean get_IgnoreInstanceId()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_IGNOREINSTANCEID_OFFSET))(this);
		}

		static ::HYGProtoTool::BatchUpdateEntityByGalaxy* CreateInstance()
		{
			return ((::HYGProtoTool::BatchUpdateEntityByGalaxy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_IsIgnoreCreateWhenGridConflict(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_ISIGNORECREATEWHENGRIDCONFLICT_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::BatchUpdateEntityByGalaxy* Clone()
		{
			return ((::HYGProtoTool::BatchUpdateEntityByGalaxy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CLONE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_IsCreate(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_BATCHUPDATEENTITYBYGALAXY_SET_ISCREATE_OFFSET))(this, E195662459BB85EA);
		}
	};
}
