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

#define HYGPROTOTOOL_GOTOSCENE_BEFOREWRITETO_OFFSET UNITYSDK_OFFSET(0x6A509A0)
#define HYGPROTOTOOL_GOTOSCENE_CALCULATESIZE_OFFSET UNITYSDK_OFFSET(0x6A50A60)
#define HYGPROTOTOOL_GOTOSCENE_CLEAR_OFFSET UNITYSDK_OFFSET(0x6A50510)
#define HYGPROTOTOOL_GOTOSCENE_CLONE_OFFSET UNITYSDK_OFFSET(0x6A50F30)
#define HYGPROTOTOOL_GOTOSCENE_CREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A513F0)
#define HYGPROTOTOOL_GOTOSCENE_DEEPCOPYFROM_OFFSET UNITYSDK_OFFSET(0x6A503E0)
#define HYGPROTOTOOL_GOTOSCENE_EQUALS_OFFSET UNITYSDK_OFFSET(0x6A502B0)
#define HYGPROTOTOOL_GOTOSCENE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A50190)
#define HYGPROTOTOOL_GOTOSCENE_GET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x6A513E0)
#define HYGPROTOTOOL_GOTOSCENE_GET_PARSER_OFFSET UNITYSDK_OFFSET(0x6A504C0)
#define HYGPROTOTOOL_GOTOSCENE_GET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x6A50810)
#define HYGPROTOTOOL_GOTOSCENE_MERGEFROM_1_OFFSET UNITYSDK_OFFSET(0x6A51160)
#define HYGPROTOTOOL_GOTOSCENE_MERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A4FF90)
#define HYGPROTOTOOL_GOTOSCENE_ONCLONE_OFFSET UNITYSDK_OFFSET(0x6A502C0)
#define HYGPROTOTOOL_GOTOSCENE_ONCREATEINSTANCE_OFFSET UNITYSDK_OFFSET(0x6A51080)
#define HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET UNITYSDK_OFFSET(0x6A50DD0)
#define HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET UNITYSDK_OFFSET(0x6A50BC0)
#define HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET UNITYSDK_OFFSET(0x6A500B0)
#define HYGPROTOTOOL_GOTOSCENE_SET_GETSCENESTRATEGY_OFFSET UNITYSDK_OFFSET(0x6A50A50)
#define HYGPROTOTOOL_GOTOSCENE_SET_TARGETSCENEID_OFFSET UNITYSDK_OFFSET(0x6A50500)
#define HYGPROTOTOOL_GOTOSCENE_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A51330)
#define HYGPROTOTOOL_GOTOSCENE_WRITETO_OFFSET UNITYSDK_OFFSET(0x6A50820)
#define HYGPROTOTOOL_GOTOSCENE__CCTOR_OFFSET UNITYSDK_OFFSET(0x6A50740)
#define HYGPROTOTOOL_GOTOSCENE__CTOR_1_OFFSET UNITYSDK_OFFSET(0x6A50720)
#define HYGPROTOTOOL_GOTOSCENE__CTOR_OFFSET UNITYSDK_OFFSET(0x6A506D0)
#define HYGPROTOTOOL_GOTOSCENE___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x6A51520)

namespace HYGProtoTool
{
	inline static constexpr unsigned int GoToScene_TypeDefinitionIndex = 33004;

	class GoToScene : public ::Proto::ProtoMessageBase
	{
	public:
		static ::Google::Protobuf::MessageParser** StaticGet__parser()
		{
			return (::Google::Protobuf::MessageParser**)Il2CppClass::FromTypeDefinitionIndex(GoToScene_TypeDefinitionIndex)->GetStaticField(0x15E80, 2);
		}
		::HYGProtoTool::GetSceneStrategy* getSceneStrategy_; // 0x20
		::System::UInt32 targetSceneId_; // 0x28

		::System::Void _ctor(::HYGProtoTool::GoToScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE__CTOR_OFFSET))(this, EA7DFFDE8620248D);
		}

		static ::System::Void _cctor()
		{
			return ((::System::Void(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE__CCTOR_OFFSET))();
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE__CTOR_1_OFFSET))(this);
		}

		::System::Void MergeFrom(::HYGProtoTool::GoToScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_MERGEFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::Google::Protobuf::Reflection::MessageDescriptor* pb__Google_Protobuf_IMessage_get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IMESSAGE_GET_DESCRIPTOR_OFFSET))(this);
		}

		::System::Boolean Equals(::HYGProtoTool::GoToScene* EA7DFFDE8620248D)
		{
			return ((::System::Boolean(*)(::PVOID, ::HYGProtoTool::GoToScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_EQUALS_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void OnClone(::HYGProtoTool::GoToScene*& A6F8EE5307F4E857)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_ONCLONE_OFFSET))(this, A6F8EE5307F4E857);
		}

		static ::Google::Protobuf::MessageParser* get_Parser()
		{
			return ((::Google::Protobuf::MessageParser*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_GET_PARSER_OFFSET))();
		}

		::System::Void set_TargetSceneId(::System::UInt32 E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_SET_TARGETSCENEID_OFFSET))(this, E195662459BB85EA);
		}

		::System::Void Clear(::System::Int32 A2BB293D2B0EDC91)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_CLEAR_OFFSET))(this, A2BB293D2B0EDC91);
		}

		::System::UInt32 get_TargetSceneId()
		{
			return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_GET_TARGETSCENEID_OFFSET))(this);
		}

		::System::Void WriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_WRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void set_GetSceneStrategy(::HYGProtoTool::GetSceneStrategy* E195662459BB85EA)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GetSceneStrategy*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_SET_GETSCENESTRATEGY_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 CalculateSize()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_CALCULATESIZE_OFFSET))(this);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalWriteTo(::Google::Protobuf::WriteContext& F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::WriteContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::System::Void DeepCopyfrom(::HYGProtoTool::GoToScene* EA7DFFDE8620248D)
		{
			return ((::System::Void(*)(::PVOID, ::HYGProtoTool::GoToScene*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_DEEPCOPYFROM_OFFSET))(this, EA7DFFDE8620248D);
		}

		::System::Void pb__Google_Protobuf_IBufferMessage_InternalMergeFrom(::Google::Protobuf::ParseContext& ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::ParseContext&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_PB__GOOGLE_PROTOBUF_IBUFFERMESSAGE_INTERNALMERGEFROM_OFFSET))(this, ED98CF975E7FF3B0);
		}

		static ::Google::Protobuf::Reflection::MessageDescriptor* get_Descriptor()
		{
			return ((::Google::Protobuf::Reflection::MessageDescriptor*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_GET_DESCRIPTOR_OFFSET))();
		}

		::System::Void BeforeWriteTo(::Google::Protobuf::CodedOutputStream* F846B53F2831829D)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedOutputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_BEFOREWRITETO_OFFSET))(this, F846B53F2831829D);
		}

		::HYGProtoTool::GoToScene* Clone()
		{
			return ((::HYGProtoTool::GoToScene*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_CLONE_OFFSET))(this);
		}

		static ::System::Void OnCreateInstance(::HYGProtoTool::GoToScene*& F8485DE5DDA91C0A)
		{
			return ((::System::Void(*)(::HYGProtoTool::GoToScene*&))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_ONCREATEINSTANCE_OFFSET))(F8485DE5DDA91C0A);
		}

		::System::Void MergeFrom_1(::Google::Protobuf::CodedInputStream* ED98CF975E7FF3B0)
		{
			return ((::System::Void(*)(::PVOID, ::Google::Protobuf::CodedInputStream*))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_MERGEFROM_1_OFFSET))(this, ED98CF975E7FF3B0);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_TOSTRING_OFFSET))(this);
		}

		::HYGProtoTool::GetSceneStrategy* get_GetSceneStrategy()
		{
			return ((::HYGProtoTool::GetSceneStrategy*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_GET_GETSCENESTRATEGY_OFFSET))(this);
		}

		static ::HYGProtoTool::GoToScene* CreateInstance()
		{
			return ((::HYGProtoTool::GoToScene*(*)())((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE_CREATEINSTANCE_OFFSET))();
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HYGPROTOTOOL_GOTOSCENE___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
