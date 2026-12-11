#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/GetSceneStrategy_DetailOneofCase.h"
#include "unitysdk/Proto/ProtoMessageBase.h"
#include "unitysdk/Google/Protobuf/ParseContext.h"
#include "unitysdk/Google/Protobuf/WriteContext.h"

namespace Google::Protobuf { class CodedInputStream; }
namespace Google::Protobuf { class CodedOutputStream; }
namespace Google::Protobuf { class MessageParser; }
namespace Google::Protobuf::Reflection { class MessageDescriptor; }
namespace HYGProtoTool { class GetSceneByHouseType; }
namespace HYGProtoTool { class GetSceneById; }
namespace HYGProtoTool { class GetSceneByInstanceScene; }
namespace HYGProtoTool { class GetSceneByPlayerSelf; }
namespace System { class Object; }
namespace System { class String; }

#define HYGPROTOTOOL_GETSCENESTRATEGY_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7F47660)
#define HYGPROTOTOOL_GETSCENESTRATEGY_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7F46D30)
#define HYGPROTOTOOL_GETSCENESTRATEGY_CLEARDETAIL_OFFSET UNITYSDK_OFFSET(0x7F47D50)
#define HYGPROTOTOOL_GETSCENESTRATEGY_CLEAR_OFFSET UNITYSDK_OFFSET(0x7F46330)
#define HYGPROTOTOOL_GETSCENESTRATEGY_CLONE_OFFSET UNITYSDK_OFFSET(0x7F46F30)
#define HYGPROTOTOOL_GETSCENESTRATEGY_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F46080)
#define HYGPROTOTOOL_GETSCENESTRATEGY_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7F477E0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_EQUALS_OFFSET UNITYSDK_OFFSET(0x7F465C0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYHOUSETYPE_OFFSET UNITYSDK_OFFSET(0x7F46530)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYID_OFFSET UNITYSDK_OFFSET(0x7F46500)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYINSTANCESCENE_OFFSET UNITYSDK_OFFSET(0x7F46590)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYSELF_OFFSET UNITYSDK_OFFSET(0x7F46560)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F46B20)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_DETAILCASE_OFFSET UNITYSDK_OFFSET(0x7F477C0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_ONLYINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x7F46070)
#define HYGPROTOTOOL_GETSCENESTRATEGY_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7F474B0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x7F47E00)
#define HYGPROTOTOOL_GETSCENESTRATEGY_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F479C0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7F47020)
#define HYGPROTOTOOL_GETSCENESTRATEGY_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7F46250)
#define HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x7F46670)
#define HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7F47110)
#define HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7F46A70)
#define HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYHOUSETYPE_OFFSET UNITYSDK_OFFSET(0x7F46050)
#define HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYID_OFFSET UNITYSDK_OFFSET(0x7F46A20)
#define HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYINSTANCESCENE_OFFSET UNITYSDK_OFFSET(0x7F46A50)
#define HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYSELF_OFFSET UNITYSDK_OFFSET(0x7F46A30)
#define HYGPROTOTOOL_GETSCENESTRATEGY_SET_ONLYINOTHERWORLD_OFFSET UNITYSDK_OFFSET(0x7F477D0)
#define HYGPROTOTOOL_GETSCENESTRATEGY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F47710)
#define HYGPROTOTOOL_GETSCENESTRATEGY_WRITETO_OFFSET UNITYSDK_OFFSET(0x7F474E0)
#define HYGPROTOTOOL_GETSCENESTRATEGY__CCTOR_OFFSET UNITYSDK_OFFSET(0x7F465D0)
#define HYGPROTOTOOL_GETSCENESTRATEGY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x7F46BF0)
#define HYGPROTOTOOL_GETSCENESTRATEGY__CTOR_OFFSET UNITYSDK_OFFSET(0x7F46310)
#define HYGPROTOTOOL_GETSCENESTRATEGY___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7F46BE0)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GetSceneStrategy_TypeDefinitionIndex = 39856;

	class GetSceneStrategy : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GetSceneStrategy_TypeDefinitionIndex)->GetStaticField(0x10F98, 2);
		}
		::System::Object* detail_; // 0x20
		::HYGProtoTool::GetSceneStrategy_DetailOneofCase detailCase_; // 0x28
		::System::Boolean onlyInOtherWorld_; // 0x2C

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY__CCTOR_OFFSET))();
		}

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY__CTOR_OFFSET))(this);
		}

		::System::Void _ctor_1(::HYGProtoTool::GetSceneStrategy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY__CTOR_1_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void set_ByHouseType(::HYGProtoTool::GetSceneByHouseType* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByHouseType*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYHOUSETYPE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Boolean get_OnlyInOtherWorld()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_ONLYINOTHERWORLD_OFFSET))(this);
		}

		static ::HYGProtoTool::GetSceneStrategy* CreateInstance()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_CREATEINSTANCE_OFFSET))();
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::Boolean Equals(::HYGProtoTool::GetSceneStrategy* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::GetSceneByHouseType* get_ByHouseType()
		{
			return ((::HYGProtoTool::GetSceneByHouseType*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYHOUSETYPE_OFFSET))(this);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneById* get_ById()
		{
			return ((::HYGProtoTool::GetSceneById*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYID_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_CALCULATESIZE_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneByInstanceScene* get_ByInstanceScene()
		{
			return ((::HYGProtoTool::GetSceneByInstanceScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYINSTANCESCENE_OFFSET))(this);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void set_BySelf(::HYGProtoTool::GetSceneByPlayerSelf* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByPlayerSelf*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYSELF_OFFSET))(this, E195662459BB85EA);
		}

		::HYGProtoTool::GetSceneStrategy* Clone()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_CLONE_OFFSET))(this);
		}

		::System::Void set_ByInstanceScene(::HYGProtoTool::GetSceneByInstanceScene* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneByInstanceScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYINSTANCESCENE_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_PARSER_OFFSET))();
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_ById(::HYGProtoTool::GetSceneById* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneById*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_SET_BYID_OFFSET))(this, E195662459BB85EA);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneStrategy_DetailOneofCase get_DetailCase()
		{
			return ((::HYGProtoTool::GetSceneStrategy_DetailOneofCase(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_DETAILCASE_OFFSET))(this);
		}

		::System::Void set_OnlyInOtherWorld(::System::Boolean E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_SET_ONLYINOTHERWORLD_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GetSceneStrategy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void MergeFrom(::HYGProtoTool::GetSceneStrategy* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void ClearDetail()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_CLEARDETAIL_OFFSET))(this);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GetSceneStrategy*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GetSceneStrategy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::HYGProtoTool::GetSceneByPlayerSelf* get_BySelf()
		{
			return ((::HYGProtoTool::GetSceneByPlayerSelf*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_GET_BYSELF_OFFSET))(this);
		}

		::System::Void OnClone(::HYGProtoTool::GetSceneStrategy*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GETSCENESTRATEGY_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}
	};
}
