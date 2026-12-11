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

#define HYGPROTOTOOL_CREATEBURIEDPIT_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x7455290)
#define HYGPROTOTOOL_CREATEBURIEDPIT_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x7455D80)
#define HYGPROTOTOOL_CREATEBURIEDPIT_CLEAR_OFFSET UNITYSDK_OFFSET(0x7455560)
#define HYGPROTOTOOL_CREATEBURIEDPIT_CLONE_OFFSET UNITYSDK_OFFSET(0x7455810)
#define HYGPROTOTOOL_CREATEBURIEDPIT_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7454E90)
#define HYGPROTOTOOL_CREATEBURIEDPIT_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x7455350)
#define HYGPROTOTOOL_CREATEBURIEDPIT_EQUALS_OFFSET UNITYSDK_OFFSET(0x74560B0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_BURIEDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x74560A0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_BURIEDITEMID_OFFSET UNITYSDK_OFFSET(0x7455D50)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7455130)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x7455250)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_POSX_OFFSET UNITYSDK_OFFSET(0x7455D70)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_POSY_OFFSET UNITYSDK_OFFSET(0x7454DB0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_GET_SCENEID_OFFSET UNITYSDK_OFFSET(0x7455D60)
#define HYGPROTOTOOL_CREATEBURIEDPIT_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x74567F0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x7455B80)
#define HYGPROTOTOOL_CREATEBURIEDPIT_ONCLONE_OFFSET UNITYSDK_OFFSET(0x7455960)
#define HYGPROTOTOOL_CREATEBURIEDPIT_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x7454FC0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x74556A0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x7456240)
#define HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x7455A90)
#define HYGPROTOTOOL_CREATEBURIEDPIT_SET_BURIEDITEMCOUNT_OFFSET UNITYSDK_OFFSET(0x7456090)
#define HYGPROTOTOOL_CREATEBURIEDPIT_SET_BURIEDITEMID_OFFSET UNITYSDK_OFFSET(0x74550C0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_SET_POSX_OFFSET UNITYSDK_OFFSET(0x7455A80)
#define HYGPROTOTOOL_CREATEBURIEDPIT_SET_POSY_OFFSET UNITYSDK_OFFSET(0x7455340)
#define HYGPROTOTOOL_CREATEBURIEDPIT_SET_SCENEID_OFFSET UNITYSDK_OFFSET(0x74567E0)
#define HYGPROTOTOOL_CREATEBURIEDPIT_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7456730)
#define HYGPROTOTOOL_CREATEBURIEDPIT_WRITETO_OFFSET UNITYSDK_OFFSET(0x74560C0)
#define HYGPROTOTOOL_CREATEBURIEDPIT__CCTOR_OFFSET UNITYSDK_OFFSET(0x7454DC0)
#define HYGPROTOTOOL_CREATEBURIEDPIT__CTOR_1_OFFSET UNITYSDK_OFFSET(0x74550A0)
#define HYGPROTOTOOL_CREATEBURIEDPIT__CTOR_OFFSET UNITYSDK_OFFSET(0x74550D0)
#define HYGPROTOTOOL_CREATEBURIEDPIT___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x7455B70)

namespace HYGProtoTool
{
	inline static constexpr unsigned int CreateBuriedPit_TypeDefinitionIndex = 37499;

	class CreateBuriedPit : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(CreateBuriedPit_TypeDefinitionIndex)->GetStaticField(0x15DA0, 2);
		}
		::System::Int32 posY_; // 0x20
		::System::UInt32 buriedItemCount_; // 0x24
		::System::Int32 posX_; // 0x28
		::System::UInt32 sceneId_; // 0x2C
		::System::UInt32 buriedItemId_; // 0x30

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT__CCTOR_OFFSET))();
		}

		::System::Void _ctor(::HYGProtoTool::CreateBuriedPit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateBuriedPit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT__CTOR_1_OFFSET))(this);
		}

		::System::Int32 get_PosY()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_POSY_OFFSET))(this);
		}

		static ::HYGProtoTool::CreateBuriedPit* CreateInstance()
		{
			return ((::HYGProtoTool::CreateBuriedPit*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_CREATEINSTANCE_OFFSET))();
		}

		::System::Void set_BuriedItemId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_SET_BURIEDITEMID_OFFSET))(this, E195662459BB85EA);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_DESCRIPTOR_OFFSET))();
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_PARSER_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_PosY(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_SET_POSY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::CreateBuriedPit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateBuriedPit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::HYGProtoTool::CreateBuriedPit* Clone()
		{
			return ((::HYGProtoTool::CreateBuriedPit*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_CLONE_OFFSET))(this);
		}

		::System::Void set_PosX(::System::Int32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_SET_POSX_OFFSET))(this, E195662459BB85EA);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::CreateBuriedPit*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::CreateBuriedPit*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_MERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::Void OnClone(::HYGProtoTool::CreateBuriedPit*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateBuriedPit*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		::System::UInt32 get_BuriedItemId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_BURIEDITEMID_OFFSET))(this);
		}

		::System::UInt32 get_SceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_SCENEID_OFFSET))(this);
		}

		::System::Int32 get_PosX()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_POSX_OFFSET))(this);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void set_BuriedItemCount(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_SET_BURIEDITEMCOUNT_OFFSET))(this, E195662459BB85EA);
		}

		::System::UInt32 get_BuriedItemCount()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_GET_BURIEDITEMCOUNT_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::CreateBuriedPit* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::CreateBuriedPit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_TOSTRING_OFFSET))(this);
		}

		::System::Void set_SceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_SET_SCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void MergeFrom_1(::HYGProtoTool::CreateBuriedPit* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::CreateBuriedPit*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_CREATEBURIEDPIT_MERGEFROM_1_OFFSET))(this, EA7DFFDE8620248D);
		}
	};
}
